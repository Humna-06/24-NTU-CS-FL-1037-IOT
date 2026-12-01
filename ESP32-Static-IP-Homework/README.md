# ESP32-Static-IP-Homework

## Objective
Connect an ESP32 to Wi-Fi using a manually set Static IP address (instead of DHCP) and show the network details in the Serial Monitor.

## Hardware / Simulation Setup
- ESP32 DevKit (simulated in Wokwi)
- VS Code with PlatformIO and the Wokwi extension
- No extra components are needed. Only the Serial Monitor is used.

## Wi-Fi Configuration
- SSID: `Wokwi-GUEST`
- Password: none (empty)
- Mode: Station (STA)

## Static IP Parameters
| Parameter | Value |
|---|---|
| IP Address | 10.13.37.200 |
| Gateway | 10.13.37.1 |
| Subnet Mask | 255.255.255.0 |
| Primary DNS | 8.8.8.8 |

For a real home router (for example 192.168.1.x), change these values in `src/main.cpp` and use your own SSID and password.

## How to Run
1. Open the project folder in VS Code (PlatformIO installed).
2. Click the PlatformIO **Build** button.
3. Press `F1` and choose **Wokwi: Start Simulator**.
4. Open the Serial Monitor to see the output.

## Expected Output
```
Connecting to WiFi...
WiFi Connected Successfully!
Network Configuration:
IP Address: 10.13.37.200
Gateway: 10.13.37.1
Subnet Mask: 255.255.255.0
Primary DNS: 8.8.8.8
```

## Output
![Serial Monitor Output](Evidence/Serial_Monitor_1037.jpeg)

## Files
- `src/main.cpp` - main program
- `platformio.ini` - PlatformIO settings
- `diagram.json` - Wokwi circuit
- `wokwi.toml` - Wokwi firmware paths
- `Evidence/` - screenshots (Serial Monitor and Wokwi simulator)
