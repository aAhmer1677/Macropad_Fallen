# Smartwatch // HackClub Fallen Project

[![Hack Club Fallen](https://img.shields.io/badge/Hack%20Club-Fallen-FF4747?style=for-the-badge)](https://fallen.hackclub.com/)

An open-source multi-functional Macropad allowing you to customise and map out your favourite shortcuts and place them right at your fingertips.

I personally made it because I firmly believe that these small devices can really make a change in a persons workflow. Even though it may seem like a small thing, it will save you a few minutes a day, and in a week a few hours. Eventually, in a year it will save you days worth of work. That is why I built it. Of course there are more of these out their, but how cool would it be to get to make your own and have the limits of the product defined by your own limits, and not of any one elses'.


## Images of Product
### 3D Designs
<img src="assets/Keycaps.png" alt="Keycaps CAD Design" width="100">
<img src="assets/PCB.png" alt="PCB CAD Design" width="100">
<img src="assets/Schematics.png" alt="Schematics" width="100">



## Compilation & Development

### We will be using:
- **Arduino IDE** - to compile and flash the firmware to the RP2040
- **Fusion** - for the 3D Models and Designs
- **KiCad** - for the PCB and Schematics
- **VS Code** - as the IDE for our overall project

### 1. Flash the firmware to the custom PCB

**Open Arduino IDE**


**Open the boards menu**

**Set Board to Arduino Micro**
This works because the Arduino Micro and the RP2040 have the same AtMEGA chipset.

**Build and Flash**
Click the build and flash button after plugging in the device and your code will be onto it shortly.


### 2. Assemble the body.

**3D print all of the parts under the ```3D Files/ folder```**
3D print these in SLA Imagine Black. The chassis and chassis backplate need only one peice each, while there are 6 key caps required.

**PCB Connection**
Place the PCB on the backplate and screw into the three holes using 3 M2 Screws.

**Glue the Chassis Together**
Use superglue to carefully glue the backplate to the chassis body.

**Place Keycaps and finishing touches**
Finish off the build by placing the keycaps onto the switches and put any personalised finishing touches.



---

Built by Abdullah Ahmer for **Hack Club Fallen**
