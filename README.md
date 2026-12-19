# Pookie-Operator-of-Pump
<img align=right width=50% alt="3D circuit" src="https://github.com/user-attachments/assets/14215710-8c40-40f6-aa8f-e1c9788bd1f4" />

ATtiny85 based automatic rooftop water pump controller system.

- Integrates dual power stage isolation with 5V and 24V relays
- Minimal wire run across different system zones
- Simple ATtiny85 based controller circuit
- Minimalistic architecture and easy installation for home water pump

> Home Automation, Water Conservation, Standalone Electronics, MCU, ATtiny85, System Design

## Repo Navigation 

- [Assets](https://github.com/CosmicDev404/Pookie-Operator-of-Pump/tree/main/Assets)

  - CAD Files
  - PCB Gerber Files
  - Schematics <img width=20% align=right alt="Screenshot 2026-12-07 133159" src="https://github.com/user-attachments/assets/bce1d348-a5fc-46e2-a4f4-72f85c57c57f" />

- ### [Firmware](https://github.com/CosmicDev404/Pookie-Operator-of-Pump/tree/main/Firmware)
  - Firmware <img align=right width=20% alt="Screenshot 2026-12-05 195421" src="https://github.com/user-attachments/assets/231475c3-078d-42a5-b93f-2d2798b9fbd2" />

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

## Assembly

- Use the [BOM.csv](https://github.com/CosmicDev404/Pookie-Operator-of-Pump/blob/main/BOM.csv) file to order or arrange the parts for the build
- Refer [System Architecture Design](https://github.com/CosmicDev404/Pookie-Operator-of-Pump/blob/main/Assets/Schematics/System_Architecture_Design.jpg) to get an idea how the modules and different components will be laid and assembled
- Flash [Firmware.ino](https://github.com/CosmicDev404/Pookie-Operator-of-Pump/blob/main/Firmware/Firmware.ino) in the ATtiny85
- Assemble the controller circuit onto a perfboard while referring [ControllerCircuitSchematic.pdf](https://github.com/CosmicDev404/Pookie-Operator-of-Pump/blob/main/Assets/Schematics/ControllerCircuitSchematic.pdf) or  [ControllerCircuitSchematic.svg](https://github.com/CosmicDev404/Pookie-Operator-of-Pump/blob/main/Assets/PCB%20files/ControllerCircuitSchematic.svg)

   <p align=center> OR </p>
  
- Assemble the PCB of controller circuit given in [PCB_gerber](https://github.com/CosmicDev404/Pookie-Operator-of-Pump/tree/main/Assets/PCB%20files/PCB_gerber) folder
- Pins `0` and `1` are for `lower probes` & pins `3` and `4` are for `higher probes` (polarity does't matter)

## BOM

<table>
    <tr>
        <td>Part</td>
        <td>Type</td>
        <td>Quantity</td>
        <td>Unit price (INR)</td>
        <td>Line total (INR)</td>
        <td>Link</td>
        <td>Vendor</td>
        <td>Funding</td>
        <td>Notes</td>
    </tr>
    <tr>
        <td>ATtiny85</td>
        <td>Part</td>
        <td>1</td>
        <td>349.00</td>
        <td>349.00</td>
        <td>https://robu.in/product/attiny85-20pu-microchip-8-bit-mcu-avr-attiny-family-attiny85-series-microcontrollers-avr-20-mhz-8-kb-8-pins-dip/</td>
        <td>Robu.in</td>
        <td>Already own</td>
        <td></td>
    </tr>
    <tr>
        <td>1000uF capacitor</td>
        <td>Part</td>
        <td>2</td>
        <td>27.00</td>
        <td>54.00</td>
        <td>https://robu.in/product/h2102m035e170hy-hyncdz-plugind10xl17mm-polymer-aluminum-capacitors-rohs/</td>
        <td>Robu.in</td>
        <td>Already own</td>
        <td></td>
    </tr>
    <tr>
        <td>7805 IC</td>
        <td>Part</td>
        <td>1</td>
        <td>30.00</td>
        <td>30.00</td>
        <td>https://robu.in/product/l7805cv-stmicroelectronics-linear-voltage-regulator-7805-fixed-positive-10v-to-35v-in-5v-and-1-5a-out-to-220-3/</td>
        <td>Robu.in</td>
        <td>Already own</td>
        <td></td>
    </tr>
    <tr>
        <td>Relay Module</td>
        <td>Part</td>
        <td>1</td>
        <td>57.00</td>
        <td>57.00</td>
        <td>https://robu.in/product/1-channel-24v-high-level-relay-module/</td>
        <td>Robu.in</td>
        <td>Already own</td>
        <td></td>
    </tr>
    <tr>
        <td>Perfboard</td>
        <td>Part</td>
        <td>1</td>
        <td>15.00</td>
        <td>15.00</td>
        <td>https://robocraze.com/products/vero-board-2-x-3?variant=43127056171232</td>
        <td>Robocraze</td>
        <td>Already own</td>
        <td></td>
    </tr>
    <tr>
        <td>104 Capacitor</td>
        <td>Part</td>
        <td>3</td>
        <td>5.00</td>
        <td>15.00</td>
        <td>https://harishprojects.com/products/100-ohm-resistor-1-4w-pack-of-10-100r-carbon-film-resistor-for-arduino-pcb-diy-electronics-copy?variant=47178188456114</td>
        <td>Harish Projects</td>
        <td>Already own</td>
        <td></td>
    </tr>
    <tr>
        <td>IN4007 Diode</td>
        <td>Part</td>
        <td>1</td>
        <td>10.00</td>
        <td>10.00</td>
        <td>https://harishprojects.com/products/1n4007-rectifier-diode-1a-1000v-pack-of-5-general-purpose-silicon-diode-for-power-supply-protection-circuits-copy?variant=46761612738738</td>
        <td>Harish Projects</td>
        <td>Already own</td>
        <td></td>
    </tr>
    <tr>
        <td>1000V 24VDC 25A Tech Power Relay</td>
        <td>Part</td>
        <td>1</td>
        <td>790.00</td>
        <td>790.00</td>
        <td>https://www.amazon.in/Generic-Automatic-Operation-3-Terminal-NO-C-NC/dp/B0DL6MM73Z</td>
        <td>Amazon.in</td>
        <td>Already own</td>
        <td></td>
    </tr>
    <tr>
        <td>24V DC adapter</td>
        <td>Part</td>
        <td>1</td>
        <td>399.00</td>
        <td>399.00</td>
        <td>https://www.amazon.in/Lithium-Auto-Cut-100-240V-Replacement-Cordless/dp/B0HDD17HR4/ref=sr_1_6?crid=38G4QUWCEGIH4&amp;dib=eyJ2IjoiMSJ9.5d3ZTrqzOJyQrLqeNABJYtA46Yv4_63ZnGqa2cIp0x5RF6uXp4P9QcnaSPS6yyDmpUnVsDaQKhqs70SngmZ7G30CRgtPpqS49NESYsWIEpfbGBkIOal8fbLsg11p4JltipM89ebe3SK4ARXOlkZ8fazo_BbgaGV5mdXKfTtRzeyKy-9qqj9B-7w07lHXm9PQIvNpm5OlOlXc0Xwfc2lW7BWxLhnxsnsXtxj6f-V_2pM5SD0lm4NecvMv3cOaKkwdZQaJsqXfT-rAIuMr_qWMG3mudONtkt5lxyCAlWXZllM.pOUirqqk5xHf_XFTUExTB1xNpLyAv_3xEDYxpa_1EgQ&amp;dib_tag=se&amp;keywords=24v%2Bcharger&amp;qid=1796637477&amp;sprefix=24v%2Bchar%2Caps%2C276&amp;sr=8-6&amp;th=1</td>
        <td>Amazon.in</td>
        <td>Already own</td>
        <td></td>
    </tr>
    <tr>
        <td>Total</td>
        <td></td>
        <td></td>
        <td></td>
        <td>1719.00</td>
        <td></td>
        <td></td>
        <td></td>
        <td></td>
    </tr>
    <tr>
        <td>Grant total</td>
        <td></td>
        <td></td>
        <td></td>
        <td>0.00</td>
        <td></td>
        <td></td>
        <td></td>
        <td></td>
    </tr>
</table>
