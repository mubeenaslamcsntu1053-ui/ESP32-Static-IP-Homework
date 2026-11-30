# ESP32-Static-IP-Homework

## Course & Assignment Info
- **Course:** Embedded IoT Systems
- **Assignment:** Homework-3 — ESP32 Wi-Fi Connection Using Static IP Address
- **Instructor:** Dr. Nasir Mahmood
- **Student:** Mubeen Aslam (24-NTU-CS-FL-1053)

## Objective
Configure an ESP32 microcontroller in Station (`WIFI_STA`) mode to connect to a Wi-Fi network using a manually assigned Static IP address instead of DHCP, and verify the network configuration through the Serial Monitor.

## Hardware & Simulation Setup
- **IDE:** Visual Studio Code (VS Code)
- **Framework & Build System:** PlatformIO (`espressif32`, `esp32dev`, Arduino framework)
- **Simulator:** Wokwi Simulator (`diagram.json` and `wokwi.toml`)
- **Simulated Board:** ESP32 DevKitC v4

## Wi-Fi & Static IP Configuration
- **SSID:** `Wokwi-GUEST`
- **Password:** `""` (empty in Wokwi simulated network)
- **Static IP Address:** `192.168.1.200`
- **Gateway:** `192.168.1.1`
- **Subnet Mask:** `255.255.255.0`
- **Primary DNS:** `8.8.8.8`
- **Secondary DNS:** `8.8.4.4` (optional)

In `src/main.cpp`, `WiFi.mode(WIFI_STA)` is set first, followed by `WiFi.config(...)` **before** calling `WiFi.begin(wifiSsid, wifiPassword)`.

## How to Run the Project
1. Open the `ESP32-Static-IP-Homework` folder in VS Code with PlatformIO and Wokwi extensions installed.
2. Verify `platformio.ini`, `wokwi.toml`, `diagram.json`, and `src/main.cpp`.
3. Build the project using PlatformIO (`firmware.bin` / `firmware.elf` are generated).
4. Start the Wokwi simulation from `diagram.json` or the Wokwi panel and view the output in the Serial Monitor / Terminal (`115200` baud).

## Expected Output
Connecting to WiFi...
..
WiFi Connected Successfully!
Network Configuration:
IP Address: 192.168.1.200
Gateway: 192.168.1.1
Subnet Mask: 255.255.255.0
Primary DNS: 8.8.8.8
Secondary DNS: 8.8.4.4

## Simulation Note
Simulated Wi-Fi environments such as Wokwi may handle virtual networking differently from a physical router; if static IP routing or external network behavior differs in simulation, verify on physical ESP32 hardware and a local router when available.