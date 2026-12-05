---
title: "Pookie Operator of Pump "
github: "https://github.com/CosmicDev404/Pookie-Operator-of-Pump"
description: "ATtiny85 based automatic water pump controller- for real life rooftop water tank! I am making this because I am too lazy to monitor the pump myself. It also doubles as an alarm, just in case :)"
created_at: "2026-12-03"
total_time: "5h"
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

**Total time spent: 1h**
