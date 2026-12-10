#include <avr/sleep.h>
#include <avr/wdt.h>
#include <avr/interrupt.h>

//pin declarations
const int sig = 2;
const int l1 = 1;
const int l2 = 0;
const int h1 = 4;
const int h2 = 3;

//to store the value of the digital measurement of the probe (wet or dry)
bool sat_state = false;
bool lower_lvl = false;
bool higher_lvl = false;

//bool probe; is probe no, false = lower probe, true = upper probe

/* 
0 = OFF
1 = ON
2 = error state! OFF
*/
int machine_state = 0;

//to check last tx and rx probe
bool l = false;
bool h = false;

ISR(WDT_vect) { //watchdog jumps here after sleep!
}

void setupPins() {
    pinMode(l1, OUTPUT);
    digitalWrite(l1, LOW);
    pinMode(l2, OUTPUT);
    digitalWrite(l2, LOW);
    pinMode(h1, OUTPUT);
    digitalWrite(h1, LOW);
    pinMode(h2, OUTPUT);
    digitalWrite(h2, LOW);
}

void goToSleep(uint8_t wdt_prescaler) { //makes atttiny go to deep sleep
    pinMode(l1, OUTPUT);
    digitalWrite(l1, LOW);
    pinMode(l2, OUTPUT);
    digitalWrite(l2, LOW);
    pinMode(h1, OUTPUT);
    digitalWrite(h1, LOW);
    pinMode(h2, OUTPUT);
    digitalWrite(h2, LOW);

    cli();
    wdt_reset();
    MCUSR &= ~(1 << WDRF);
    WDTCR |= (1 << WDCE) | (1 << WDE);
    WDTCR = (1 << WDIE) | wdt_prescaler;

    set_sleep_mode(SLEEP_MODE_PWR_DOWN);
    sleep_enable();

    sei();
    sleep_cpu();

    sleep_disable();
    wdt_disable();
}


void chklvl_once(bool probe) {
    uint8_t sense, drive;

    if (!probe) {
        if (l) {
            sense = l1;
            drive = l2;
            l = false;
        } else {
            sense = l2;
            drive = l1;
            l = true;
        }
    } else {
        if (h) {
            sense = h1;
            drive = h2;
            h = false;
        } else {
            sense = h2;
            drive = h1;
            h = true;
        }
    }

    setupPins();

    pinMode(drive, OUTPUT);
    digitalWrite(drive, LOW);
    pinMode(sense, INPUT_PULLUP);

    // Allow electrical settling
    delayMicroseconds(100);

    sat_state = digitalRead(sense);

    setupPins();
}


void chcklvl(bool probe) { //be sure if the probe is dry (wet bias)
    uint8_t bias = 0;
    for (int i = 0; i < 5; i++) {
        chklvl_once(probe);
        delayMicroseconds(2500); //here, blocking delay is fine. 2.5x4 = 10ms, which is exactly half of Indian AC mains cycle (50Hz)
        if (sat_state) { bias++; }
    }
    sat_state = !(bias >= 4);
}

void hystersis() {
    chcklvl(false);
    lower_lvl = sat_state;
    sat_state = false;
    chcklvl(true);
    higher_lvl = sat_state;
    sat_state = false;
    if (!lower_lvl && !higher_lvl) { //dry
        machine_state = 1;
    }
    else if (lower_lvl && higher_lvl) { //full
        machine_state = 0;
    }
    else if (lower_lvl && !higher_lvl){
        if (machine_state == 2) {machine_state = 0;}
    }
    else if(!lower_lvl && higher_lvl) { //error
        machine_state = 2;
    }
}

void reading_cycle() {
    hystersis();
    if (machine_state == 0) { digitalWrite(sig, HIGH); } //as relay module is active low!
    else if (machine_state == 1) { digitalWrite(sig, LOW); }
    else if (machine_state == 2) { digitalWrite(sig, HIGH); }
}

void setup() {
    setupPins();
    pinMode(sig, OUTPUT);
    digitalWrite(sig, HIGH);
    ADCSRA &= ~(1 << ADEN); //analog read not needed
}

void loop() {
    reading_cycle();
    goToSleep((1 << WDP3) | (1 << WDP0));
    goToSleep((1 << WDP2) | (1 << WDP1) | (1 << WDP0));
    setupPins();
}
