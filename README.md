# 004 ESP32-C3 UART Echo Terminal

ESP32-C3 serial echo terminal demo. Any text received over the PC serial terminal is sent back unchanged.

## Hardware

- Board: ESP32-C3-DevKitM-1
- Serial terminal: USB cable connected to the PC
- Baud rate: 115200 bps

## Behavior

- Open a serial monitor at 115200 bps.
- Type text and send it to the board.
- The ESP32-C3 immediately echoes the received bytes back to the PC.
- Newline characters are echoed exactly as configured in the serial monitor.

## Build and Upload

```powershell
arduino-cli compile --fqbn esp32:esp32:esp32c3 .
arduino-cli upload -p COM3 --fqbn esp32:esp32:esp32c3 .
arduino-cli monitor -p COM3 -c baudrate=115200
```

