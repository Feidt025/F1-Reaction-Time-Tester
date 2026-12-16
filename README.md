# IoT F1 Reaction Time Tester

A cloud-connected Formula 1 start-light reaction time tester built on a Particle Photon 2 microcontroller for **EE 1301** at the University of Minnesota. Features a 3-LED sequential WS2812B NeoPixel gantry, millisecond-accurate timing, a Top-10 leaderboard, and a live HTML web dashboard synced via Particle Cloud events.

## My Role & Contributions
* **Web Dashboard & Cloud Integration (Lead):** Designed and built the complete HTML user interface and integrated Particle Cloud events (`reaction_time` and `top_times`) to display reaction times and a Top-10 leaderboard remotely.
* **Hardware & Firmware (Supporting):** Assisted with NeoPixel and pushbutton breadboard wiring, KiCad schematic documentation, and testing/flashing C++ Device OS firmware to the Particle Photon 2 using VS Code.

## System Overview
* **Microcontroller:** Particle Photon 2 (Device OS)
* **Hardware:** 3x Addressable WS2812B NeoPixels (`SPI1` / `D2`), 1x tactile pushbutton (`D0`)
* **Development Tools & Stack:** VS Code (Particle Workbench), C++, HTML, Particle Cloud, KiCad

## Web Dashboard
*Web interface shown in its default ready state prior to live hardware connection:*

![HTML Cloud Dashboard](F1-Reaction-Time-Dashboard.png)

## Hardware Prototype
![F1 Reaction Tester](F1TesterPhoto.png)

## Hardware Schematic
![F1 Reaction Schematic](F1Schematic.png)

## Project Files
* **Web Interface (My Code):** [F1TimerFinal.html](F1TimerFinal.html)
* **Particle Firmware (C++):** [EE1301FinalProjectCode.cpp](EE1301FinalProjectCode.cpp)
* **KiCad Schematic Source:** [F1Reactionschematic.kicad_sch](F1Reactionschematic.kicad_sch) *(Download to open in KiCad; visual preview shown above)*
