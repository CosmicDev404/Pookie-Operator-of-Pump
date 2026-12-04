---
title: "Pookie Operator of Pump "
github: "https://github.com/CosmicDev404/Pookie-Operator-of-Pump"
description: "ATtiny85 based automatic water pump controller- for real life rooftop water tank! I am making this because I am too lazy to monitor the pump myself. It also doubles as an alarm, just in case :)"
created_at: "2026-12-03"
total_time: "4h"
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
---
I have just thought of the components I will need and added them in EasyEDA schematic software. Circuit design in not finalised yet, though I have basic structure in my mind:

### Circuit Structure:

ATtiny connects to metal probes GPIOs 0 to 3. 7805 IC converts 24V from the adapter into clean 5V to be used by the MCU. ATtiny controls the relay module with GPIO 4. Now, the relay module, which is powered with 7805, checks the input of the 24V relay, which finally controls the water pump.

---
This setup ensures AC isolation and proper power distribution.

![](https://fabricate.hackclub-assets.com/f6e778ac2918b9c015a57733eb9b2a04bb78f15f49eb8b0d6a023486355a4438/image-png/Screenshot%202026-12-04%20002620.png)

**Total time spent: 1h 30m**

# December 4, 2026 (entry 2): Created Interconnected Schematic Diagram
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

# December 4, 2026 (entry 3): Created GitHub Repository
<!-- fabricate:entry 4666 -->

- Created [GitHub repo](https://github.com/CosmicDev404/Pookie-Operator-of-Pump)
- Added the **system architecture design** in the hardware folder of the project
- Structured the repo in the following format:
 - **Firmware** folder
 - **Hardware** folder
 - **Media** folder

> I have also added MIT licence for free public use!

![](https://fabricate.hackclub-assets.com/2f14d6cd764300e4819feb6be910edc8956c922692e6c5a0dfe0c53cc296cf76/image-png/Screenshot%202026-12-04%20222202.png)

**Total time spent: 30m**
