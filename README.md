# STM32 Guitar Hero Game

A replication of Guitar Hero, one of the earliest rhythm games, for the STM32 NUCLEO-H533RE microcontroller! While playing, notes fall down in each of the 4 colored columns on the display and the player must press the corresponding button at the right time to score points.

This repository is derived from [ECE 2049 Starter Code](https://github.com/vernamlab/ECE2049-Starter-Code).

## Circuit Design

### Materials

- [STM32 NUCLEO-H533RE Board](https://www.st.com/en/evaluation-tools/nucleo-h533re.html)
- [Adafruit 1.8" Color TFT Shield w/microSD and Joystick - v2](https://www.adafruit.com/product/802)
- Breadboard
- 4x Push button
- 330 Ω resistor
- Speaker
- Male-to-female jumper wires
- 2x Female-to-female jumper wire
- Breadboard wires

### Circuit Diagram

<img src="info/circuit/circuit.png" alt="Circuit Diagram" width="500"/>

The Adafruit TFT shield is placed on the Arduino pins of the STM32 board for convenience. To increase/decrease the volume of the speaker, swap its resistor out for one with less/more resistance.

## Installation

### VS Code Setup

1. Install [STM32CubeMX](https://www.st.com/en/development-tools/stm32cubemx.html), which the VS Code extension relies on.
2. Create a new profile on VS Code for the extension pack.
    - Click the settings button in the bottom left corner of VS Code.
    - Select "Profile" -> "Profiles".
    - Create a new profile.
3. Install the [STM32CubeIDE for Visual Studio Code](https://marketplace.visualstudio.com/items?itemName=stmicroelectronics.stm32-vscode-extension) extension pack. On first install, click "Yes" on the popup to install dependent STM32 core libraries.

If you close VS Code while the extension pack is installing, delete the *stm32cube* folder in AppData/local to allow the installation to run again.

### Running the Program

1. Connect your computer to the USB-C port on the STM32 board labelled "USB_STLK". VS Code should automatically detect the board.
2. Open the "Run and Debug" panel and click "Run and Debug".
3. Click "STM32Cube: STM32 Launch STLink GDB Server".
4. VS Code should now build the program, download it to the STM32 board, and hit an automatic breakpoint. Click "Next" to start the program!

>Now, the STM32 board only needs power to run the program!

### Updating Firmware

1. Open the "Run and Debug" panel.
2. You should see your STM32 board listed under "STM32Cube Devices And Boards".
3. Hover your mouse over your board and click "Upgrade ST-Link firmware".

## Additional Info

Playing the game:
1. The game starts on a welcome screen.
2. Press the joystick down to start the countdown.
3. After the countdown ends, 4 columns will be displayed and notes will start falling down.
4. Press the button corresponding to each note when it hits the bright line at the bottom to score points!
5. If you score high enough by the time the song ends (37 notes), you win! You can try again to score higher.

Concepts covered:
- Building circuitry to interface with GPIO (general purpose input and output).
- Planning data structures and a finite state machine for game logic.
- Interpreting register and peripheral information from datasheets and user manuals.
- Implementing interrupts from a timer.
- Designing GUI components in a resource-constrained environment.

### State Diagram

<img src="info/state_diagram/state_diagram.png" alt="State Diagram" width="400"/>

## Licenses

For code between `/* ===== ALEX CODE START ==...== */` and `/* ===== ALEX CODE END ==...== */` comments, the MIT License in the [LICENSE](LICENSE.txt) file applies.

This repository is derived from [ECE 2049 Starter Code](https://github.com/vernamlab/ECE2049-Starter-Code), which uses two licenses:
- BSD License, included in the [LICENSE-BSD](LICENSE-BSD.txt) file, for the [Adafruit GFX](https://github.com/adafruit/Adafruit-GFX-Library) library.
- MIT License, included in the [LICENSE-MIT](LICENSE-MIT.txt) file, for the [Adafruit ST7735](https://github.com/adafruit/Adafruit-ST7735-Library) library.

The circuit diagram uses custom 10302_Pushbutton parts from Sparkfun's [Fritzing Parts](https://github.com/sparkfun/Fritzing_Parts), which uses the CC BY‑SA 4.0 license and the MIT License included in the [info/circuit/sparkfun_parts/LICENSE](info/circuit/sparkfun_parts/LICENSE.md) file.