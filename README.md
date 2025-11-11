# RF-Clown: An Educational RF Jamming Project

This repository contains the hardware and software for the RF-Clown, an open-source device for experimenting with RF jamming on 2.4 GHz (Wi-Fi/Bluetooth) and sub-GHz frequencies.

## Introduction

The project is designed as a learning tool to understand the principles of radio frequency communication and interference. It demonstrates how to generate signals that can disrupt Wi-Fi and other radio protocols. The project is based on the ESP32 microcontroller and can be extended with modules like the CC1101 for sub-GHz experimentation.

The `working.md` file in this repository provides a detailed explanation of the jamming techniques used in this project.

## Disclaimer

This device is intended for educational and research purposes only. Using this device to intentionally jam or interfere with wireless communications may be illegal in your country. Please use this device responsibly and in compliance with all applicable laws and regulations.

## Features

*   **Dual-Band Jamming:** Capable of jamming both 2.4 GHz (Wi-Fi, Bluetooth) and sub-GHz frequencies.
*   **ESP32-Based:** Utilizes the powerful and versatile ESP32 microcontroller.
*   **Open Source:** All hardware designs (schematics, PCB layouts) and firmware are open source.
*   **Multiple Versions:** The project includes different versions of the hardware and firmware.

## Project Structure

*   `RF-Clown-Project/`: Contains the main RF-Clown project files.
    *   `RF-Clown/`: Hardware and firmware for the Bluetooth/BLE jammer.
        *   `PCB/`: PCB design files.
        *   `Pre-compiled Bin/`: Pre-compiled firmware binaries.
        *   `RfClown/`: Arduino source code.
        *   `Schematic/`: Hardware schematics.
    *   `RfClown-wifi/`: Arduino sketch for Wi-Fi jamming.
*   `An Integrated Approach for Jammer Detection using Software Defined Radio - 1-s2.0-S1877050916002441-main.pdf`: A relevant research paper on jammer detection.
*   `esp coversation.md`: Notes and error logs from ESP32 development.
*   `working.md`: A detailed explanation of the jamming techniques.

## Getting Started

1.  **Hardware:** You can either build the hardware yourself using the provided schematics and PCB files or use a pre-made ESP32 development board.
2.  **Firmware:**
    *   The `RF-Clown/` directory contains the firmware for the Bluetooth/BLE jammer. You can either flash the pre-compiled `.bin` file from the `Pre-compiled Bin/` directory or compile and upload the Arduino sketch from the `RfClown/` directory.
    *   The `RfClown-wifi/` directory contains an Arduino sketch for Wi-Fi jamming.

## Credits

This project is based on and inspired by the [RF-Clown project by cifertech](https://github.com/cifertech/RF-Clown). A big thank you to the original creators for their open-source contributions.

## License

This project is distributed under the MIT License. See the `LICENSE` file for more information.
