# IoT F1 Reaction Time Tester

A collaborative Arduino Uno–based Formula 1 start-light reaction time tester featuring a 3-LED sequential light gantry, physical pushbutton input, and an HTML web dashboard powered by cloud variables.

## My Role & Contributions
* **Web Dashboard & Cloud Integration (Lead):** Designed and built the complete HTML user interface and integrated cloud variables to display reaction times and system status remotely.
* **Hardware & Firmware (Supporting):** Assisted with 3-LED and pushbutton breadboard wiring, as well as testing and flashing C++ firmware to the Arduino Uno using VS Code.

## System Overview
* **Microcontroller:** Arduino Uno
* **Hardware:** 3x LEDs (start sequence), current-limiting resistors, 1x tactile pushbutton
* **Development Tools & Stack:** VS Code, C++ (Arduino framework), HTML, Cloud Variables

## Web Dashboard
*Web interface shown in its default ready state prior to live hardware connection:*

![HTML Cloud Dashboard](F1-Reaction-Time-Dashboard.png)

## Hardware Prototype
![F1 Reaction Tester](F1TesterPhoto.png)

## Hardware Schematic
![F1 Reaction Tester](F1Schematic.png)

## Project Files
* **Web Interface (My Code):** [F1TimerFinal.html](F1TimerFinal.html)
* **Arduino Firmware:** [EE1301FinalProjectCode.cpp](EE1301FinalProjectCode.cpp)

