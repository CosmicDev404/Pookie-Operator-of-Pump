---
title: "Pookie Operator of Pump "
github: "https://github.com/CosmicDev404/Pookie-Operator-of-Pump"
description: "ATtiny85 based automatic water pump controller- for real life rooftop water tank! I am making this because I am too lazy to monitor the pump myself. It also doubles as an alarm, just in case :)"
created_at: "2026-12-03"
total_time: "14h 42m"
---

# December 4, 2026: Started designing the schematic.
<!-- fabricate:entry 4563 -->

## Getting Started
I placed all the parts I need to build the circuit in EasyEDA. These include the following components (as of now):

## Parts:

- ATtiny85
- 7805 5V converter IC
- 4x Steel Probes (EasyEDA didn't have steel probes, so I added a slide switch and 1k resistor to simulate water probe)
- Some capacitors
- Relay Module
- 24V relay (capable of handling 1000V!)
- 24V DC power adapter


## Notes:

I have just thought of the components I will need and added them in EasyEDA schematic software. Circuit design in not finalised yet, though I have basic structure in my mind:

### Circuit Structure:

ATtiny connects to metal probes GPIOs 0 to 3. 7805 IC converts 24V from the adapter into clean 5V to be used by the MCU. ATtiny controls the relay module with GPIO 4. Now, the relay module, which is powered with 7805, checks the input of the 24V relay, which finally controls the water pump.

---
This setup ensures AC isolation and proper power distribution.

![](https://fabricate.hackclub-assets.com/f6e778ac2918b9c015a57733eb9b2a04bb78f15f49eb8b0d6a023486355a4438/image-png/Screenshot%202026-12-04%20002620.png)

**Total time spent: 1h 30m**

# December 4, 2026 (entry 2): Created System Architecture Design
<!-- fabricate:entry 4623 -->

Designed the overall system interconnection and mapped out how all the modules and components will connect. Basically, I segregated the controller circuit (_the brain and sensors part_) from the actuator and power circuit (_the muscle and power part_): 

- **Rooftop Setup (Controller)** : Sits right inside the tank neck above the overflow line so it's hidden from monkeys and weather, keeping the sensor leads super short.  
- **Downstairs MCB Box (Power & Switching)** : Houses the 24V DC adapter, 7805 5V regulator, and a two-stage relay setup (5V relay module driving a heavy-duty 24V relay). Keeping all heat-generating regulators and high-voltage switching downstairs means only 3 low-voltage wires (+5V, GND, and the signal relay trigger) need to run up the wall to the roof.  

## Probe Selection & Anti-Corrosion Trick

I was wondering how I could save money instead of buying reinforced corrosion-resistant industrial probes. Then I realized I already have chromium-coated, corrosion-resistant stainless steel probes lying around— **kitchen steel spoons!** So I will be using 4 of them (_probably after sneaking them from my mother 😂_).

## To make sure the spoons (and the water) last forever without rusting or leaching metal:

Instead of constant DC (_which drives electrolysis_), the ATtiny85 will wake up once every 10 seconds, pulse the Low and High probe pairs for just ~3 ms, and swap their polarity on every alternate reading so net electrolytic decomposition is effectively zero.

> Note: In 👇🏽 diagram, I by mistake designed strip on the anode side of C2 capacitor.

![](https://fabricate.hackclub-assets.com/b9664aa7c95471fae00baeaa1c5417d54b7756730c51205751a6ab2a7d5b03bf/image-jpeg/1000294636.jpg)

**Total time spent: 2h**

# December 5, 2026: Extracted 7CH Screw Terminal
<!-- fabricate:entry 4743 -->

I need the following wire connections on the Controller Circuit:
- High Probe 1
- High Probe 2
- Low Probe 1
- Low Probe 2
- 5V +
- GND
- Relay Signal

These add up to 7 wire inputs. For obvious reasons (thick wire and unknown length), I can't just solder them on the controller circuit. Hence, I decided to add screw terminals for easy installation. I didn't actually own 7CH screw terminals, but had a power management PCB from an old room cooler laying around. It had exactly what I was looking for. Hence, I extracted the terminal from there. It is not just easy to desolder 7 joints, so I pop opened the green plastic housing and desoldered individual pins. When every clip and pin was desoldered, I attached them back into the housing and screwed to fix them.

> Now that I have all the parts IRL, I can trace them into my PCB design in EasyEDA.

![](https://fabricate.hackclub-assets.com/4bb8fc305fc18a3177eaeb67caf664007df1a9d81403f121d77932c9df0cc10d/image-jpeg/1000294985.jpg)
![](https://fabricate.hackclub-assets.com/94f699733492b3d2a83d52af93f3bf84457935a9515fd0f3916b278a25969371/image-jpeg/1000294987.jpg)
![](https://fabricate.hackclub-assets.com/715f15c35777927c0b5c74a4b1c467dd49f8e3a5051f7d0f9667b45375e1cda1/image-jpeg/1000294989.jpg)
![](https://fabricate.hackclub-assets.com/aae8fd508d202ee42aa90f6b30a930a2162dce24c4fa1a52080bd89e39982745/image-jpeg/1000294997.jpg)
![](https://fabricate.hackclub-assets.com/ee029ce1a31977eb63f82f6b968748624624f691b08f03a95bfe20da5b601ed6/image-jpeg/1000294999.jpg)

**Total time spent: 30m**

# December 5, 2026 (entry 2): Created Schematic and PCB design for Controller Circuit
<!-- fabricate:entry 4763 -->

As I had collected all the parts needed to create the controller circuit, I mapped them to EasyEDA for creating schematic and PCB. Components used in schematic:
- **ATtiny85**- the brain 
- **7CH screw terminals**- for power, signal and probe wire connection
- **0.1uF capacitor**- to absorb noise 
- **1000uF capacitor**- to absorb sudden power spikes

I initially also added an IN4007 diode, then exported all the PCB files, but when I was rechecking, I realised it will just prevent the relay from working as intended! So I had to go back, redesign and schematic and PCB to remove the diode. This introduced some DRC errors in EasyEDA! So I had to design the traces again. Although this made circuit a bit simpler, but took solid 30 mins to correct.

---

I have also made a copper ground plate in my PCB. Although it was not at all required ig, cuz all the components are tiny and nothing needs huge power, and ATtiny will be in the water tank, so ig not electric noise, but still, followed the textbook here.

![](https://fabricate.hackclub-assets.com/b1d866c828977a83054722c41bb8995c573a92b7554ae6d336579112361f7c55/image-png/Screenshot%202026-12-05%20194349.png)
![](https://fabricate.hackclub-assets.com/be96ae5f31f1fc9c265633efde61c149d153d646353336e32d75988a8e897472/image-png/Screenshot%202026-12-05%20194402.png)
![](https://fabricate.hackclub-assets.com/0264a936abf19b25abf75aca8848e8668e8e070edd3ce80ced06ce6648acb861/image-png/Screenshot%202026-12-05%20195421.png)
![](https://fabricate.hackclub-assets.com/3fd5fad3c05c4f81a4473299c9d89365f0f18e677b91baa8fc8ba16465501873/image-png/Screenshot%202026-12-05%20195446.png)
![](https://fabricate.hackclub-assets.com/45e07ce26c541992fb38a0080f93ea41d3d9577e677500cc32a2137de58ebeb4/image-png/Screenshot%202026-12-05%20201318.png)

**Total time spent: 3h**

# December 6, 2026: Updated System Architecture Design
<!-- fabricate:entry 4872 -->

The system architecture design was lacking a flyback diode in the previous design, so I added an IN4007 accross the 24V relay coils. Also, labels of capacitors were not consistent with controller circuit schematic, hence, are updated to avoid label clashes.

![](https://fabricate.hackclub-assets.com/4effe5c486be360340d90ca8690a106717589068ae70d1579d29ae4ebcb8fb94/image-jpeg/1000295283.jpg)

**Total time spent: 6m**

# December 7, 2026: Completed CAD
<!-- fabricate:entry 5032 -->

I completed the CAD design of the project with the following references:
- System Architecture Design
- Schematic of Control Circuit

I have grabbed all the files from GrabCAD. Modelled, clearance and CAD in Onshape.

---

For obvious reasons, I have not modeled every wire and connections. I have added a heatsink for 7805, cuz stepping 24V to 5V generates a lot of heat! I have not designed enclosure for control circuit perfboard for now. 
> PCB vs Perfboard

Although I have designed PCB as a reference, I will actually be making the control circuit on perfboard. I don't want to spend money unnecessarily, and make the project more complex.

![](https://fabricate.hackclub-assets.com/eb8fb031214f010451c0ca4fa6338b8a20a400190709114726270eaf4e99431a/image-png/Screenshot%202026-12-07%20133131.png)
![](https://fabricate.hackclub-assets.com/af1d5faaa513ad72db496039e34069cd3524f7b775407b0d3cd4c7d1c210e528/image-png/Screenshot%202026-12-07%20133159.png)
![](https://fabricate.hackclub-assets.com/9d80382774ebc6a3f8c8c2473e6b12f461f03bd150dc1f52d63837950101483d/image-png/Screenshot%202026-12-07%20140505.png)
![](https://fabricate.hackclub-assets.com/9cdc0b77ad0394cc36c6c8a0b151346b03d8674acc8fa84074f0d45ae46ccb19/image-png/Screenshot%202026-12-07%20141643.png)
![](https://fabricate.hackclub-assets.com/ace1819f44bec2ff19b191713120abf0d6fc342c33aec88cad49853679ac4bac/image-png/Screenshot%202026-12-07%20141656.png)

**Total time spent: 3h**

# December 8, 2026: Updated System Architecture Design (again)
<!-- fabricate:entry 5171 -->

Added C5 Capacitor of 0.1uF capacitance near the 24V input side of 7805 for noise reduction. I forgot to add it in the first draft, but it would be very nice to have it there. This finally makes the system architecture design fully compliable with BOM and CAD files

![](https://fabricate.hackclub-assets.com/a0a4f6887ebff9c9693c5c876eecc384455a4b4aaeb542b078433100a5ff738d/image-jpeg/1000296002.jpg)

**Total time spent: 6m**

# December 9, 2026: Coded the first draft of the Firmware
<!-- fabricate:entry 5594 -->

I created the first draft of the firmware. This version has hysteresis control logic, alternating pin reading, pin definitions and other core functions. Let's call it Firmware V1! But currently, it sits unpolished and needs the following additions: 
- Analog reading of the probes instead of digital reading 
- Memory optimization for ATttiny85
- Noise isolation
- Other polishing and edge case consideration

---
VS Code shows syntax errors cuz I'm coding in Arduino IDE functions. Coding in VS Code to track time via Hackatime.

![](https://fabricate.hackclub-assets.com/d026ca8dbb8a18c386cc015fe7fa66c2f899378dfe25762180d4f0b338459c70/image-png/501b0ac6-4c52-4f0d-bc67-6882fe968427-1_all_37516.png)
![](https://fabricate.hackclub-assets.com/196d205e248d64054b60b797fa6164e76f986599f742cb948fed3a429e138df5/image-png/501b0ac6-4c52-4f0d-bc67-6882fe968427-1_all_37515.png)

**Total time spent: 1h 36m**

# December 10, 2026: Completed the Coding!
<!-- fabricate:entry 5737 -->

Implemented all the features, like: 
- 10 sec sensing cycles (ATtiny85 rests in between the cycles)
- Alternating polarity probing for minimal electrolysis damage
- Input pullup for noise resistance
- Wet bias logic to prevent water spillage
- Memory efficient code design for ATtiny85
With that set, I also finally compiled the code in Arduino IDE.
---
Note: 31 mins tracked by Hackatime are for VS Code polishing only. However, that code wasn't compiling in Arduino IDE, so I had to spend another 30 mins or so to get it to compile (basically some spelling mistakes and sytax errors).

![](https://fabricate.hackclub-assets.com/c7e3c57f9e49a7e54dde42a63156521bfedcc0fc0ec9dd6f18921e0f934c692c/image-png/Screenshot%202026-12-10%20151422.png)
![](https://fabricate.hackclub-assets.com/626f418e460ba15edeebfe52d86a334baa5a621bc8fc03b3d7bcb43e6b18c0bf/image-png/Screenshot%202026-12-10%20173004.png)

**Total time spent: 1h**

# December 11, 2026: Fixed Logic State
<!-- fabricate:entry 5938 -->

There was one line in the code where the condition to finalise the boolean value of sat_state was

`sat_state = !(bias >= 4);`

which is wrong for the active low relay, hence, I changed it to 

`sat_state = (bias >= 4);`

![](https://fabricate.hackclub-assets.com/932f08d87d4307f1337937c95bedde68e82295679cb74ab88a50aca9c7b9c843/image-png/Screenshot%202026-12-11%20233530.png)

**Total time spent: 6m**

# December 12, 2026: Tested Controller Circuit on Wokwi
<!-- fabricate:entry 5943 -->

I put the code and the circuit on a test in Wokwi simulator. But it didn't run as expected. I mean hysteresis logic was not right, and it was not latching. So I fixed the code in the following ways:

- Inverted wet and dry state logic for probes
- Inverted the logic condition and set it to `sat_state = (bias >= 2);` which is essentially the same bias condition, just inverted.

---

However, the relay was showing completely opposite behaviour, so I inverted the signal input conditions in `reading_cycle()` function. But I think it's Wokwi's relay peculiar behaviour, and docs are also unclear regarding this, hence, this change is not carried in the original code.

--- 

I tested complete hysteresis cycle, from dry, to half, to full. And error state too (where upper probe is wet and lower is dry), which must turn the relay off. Everything went well, just I am skeptical about the relay signal logic, so I'll test irl too. Also, I have modeled the probes in the sim using slide switches, the higher probe being placed higher on the grid.

> [Wokwi sim](https://wokwi.com/projects/483137191496304641)

![](https://fabricate.hackclub-assets.com/f924d2bc9ae5cc179b840d8a742e19e49a1557adf8de7571f5d81f6a96ec6ba9/video-mp4/Screen%20Recording%202026-12-12%20001018.mp4)

**Total time spent: 30m**

# December 19, 2026: Worked on Suggestions
<!-- fabricate:entry 6937 -->

I updated the GitHub repository according to the suggested changes. Added all the folders with correct names and assembly instructions and BOM in main project README.md. 

---

However, all the media like pictures and videos are arranged in /Media of the repo, along with added folders to manage the contents.

![](https://fabricate.hackclub-assets.com/1ead01a9ed80946d6541b012507e690b7c8d5bef6c327e9d37ea99c6bb28e1fb/image-png/Screenshot%202026-12-19%20231640.png)

**Total time spent: 18m**

# December 23, 2026: Conducted The Real Life Controller Circuit Test
<!-- fabricate:entry 7507 -->

So I flashed the code into my ATtiny85 with Arduino Pro Mini as ISP. But due to weak connections on breadboard, Arduino IDE was not able to detect ATtiny85. Hence, I had to skip the breadboard and just wired the jumpers directly from Pro Mini to ATtiny85 pins.

---

After the code flashed successfully, I assembled the circuit, ensuring a secured architecture. Then I made temporary probes from kitchen spoons and used real tap water to test the conductivity of probes. The relay also behaved as it should, according to the code. I even tested the edge cases & everything else worked as expected.

![](https://fabricate.hackclub-assets.com/9869ff241ca650f343faaf1b70c9bb70fc7aedd78d654baaf38f1f1fdfda2e73/image-jpeg/9.jpeg)
![](https://fabricate.hackclub-assets.com/339fc0f14ac6b65450d936905c6348b59acede16da48c428e01b4a5e071e2e31/image-jpeg/8.jpeg)
![](https://fabricate.hackclub-assets.com/bfbc9a40ba128f6fabcab7b8b054a72bc935874ecb1ef7c4645cca215b182a19/image-jpeg/7.jpeg)
![](https://fabricate.hackclub-assets.com/1b9bf476ca9396d95b90e76a2265d11048f42193c53f282d8421474688b3cb0a/image-jpeg/6.jpeg)
![](https://fabricate.hackclub-assets.com/4be5bd4cd71a76626f63969cd657004aeb93bc125f8dad23272ba0c34ea7c0ab/image-jpeg/5.jpeg)
![](https://fabricate.hackclub-assets.com/ed193521cf35fc1228ad37dbc4d36df1742c4f09d52644036d38c35756042bbf/image-jpeg/4.jpeg)
![](https://fabricate.hackclub-assets.com/7ae592b8d6dc990a8faf622f574bceae61ec904926869831de5de38de94ee724/image-jpeg/3.jpeg)
![](https://fabricate.hackclub-assets.com/3c8933b5aa34c0440f213ef75f624108b21f68e2a309ef44fa50c4f30c1beb6a/image-jpeg/2.jpeg)
![](https://fabricate.hackclub-assets.com/167c9c386aba85b2b9e8a1ee554e51825e7cd98519b9af92a2ac77ab119dd592/image-jpeg/1.jpeg)

**Total time spent: 1h**
