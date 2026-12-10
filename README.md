# Pookie-Operator-of-Pump
<img align="right" width=50% alt="banner image" src="https://github.com/user-attachments/assets/60b4398b-bae0-409f-8ec1-7193b2c15f5e"/>
ATtiny85 based automatic rooftop water pump controller system.

- Integrates dual power stage isolation with 5V and 24V relays
- Minimal wire run across different system zones
- Simple ATtiny85 based controller circuit
- Minimalistic architecture and easy installation for home water pump

> Home Automation, Water Conservation, Standalone Electronics, MCU, ATtiny85, System Design

## Repo Navigation 

- ### [Firmware](https://github.com/CosmicDev404/Pookie-Operator-of-Pump/tree/main/Firmware)
  - Firmware <img align=right width=20% alt="Screenshot 2026-12-05 195421" src="https://github.com/user-attachments/assets/231475c3-078d-42a5-b93f-2d2798b9fbd2" />
- ### [Hardware](https://github.com/CosmicDev404/Pookie-Operator-of-Pump/tree/main/Hardware) 

  - PCB Gerber Files
  - Controller Circuit Schamatics <img width=20% align=right alt="Screenshot 2026-12-07 133159" src="https://github.com/user-attachments/assets/bce1d348-a5fc-46e2-a4f4-72f85c57c57f" />
  - POP CAD Files
  - System Architecture Design
  - BOM


- ### [Media](https://github.com/CosmicDev404/Pookie-Operator-of-Pump/tree/main/Media)

  - Pictures and Other Media Content

## Features

### Architecture
- Minimal probe test cycle and alternate current direction to prevent electrolytic corrosion
- Proper hysteresis control
- Dual relay cascading actuator management

### Code

- 10 sec sensing cycles (ATtiny85 rests in between the cycles)
- Alternating polarity probing for minimal electrolysis damage
- Input pullup for noise resistance
- Wet bias logic to prevent water spillage
- Memory efficient code design for ATtiny85
