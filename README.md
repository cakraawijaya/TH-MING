[![Open Source Love](https://badges.frapsoft.com/os/v1/open-source.svg?style=flat)](https://github.com/ellerbrock/open-source-badges/)
[![License: MIT](https://img.shields.io/badge/License-MIT-blue.svg?logo=github&color=%23F7DF1E)](https://opensource.org/licenses/MIT)
![GitHub last commit](https://img.shields.io/github/last-commit/cakraawijaya/TH-MING?logo=Codeforces&logoColor=white&color=%23F7DF1E)
![Project](https://img.shields.io/badge/Project-ESP32-light.svg?style=flat&logo=espressif&logoColor=white&color=%23F7DF1E)
![Type](https://img.shields.io/badge/Type-Personal%20Experiment-light.svg?style=flat&logo=gitbook&logoColor=white&color=%23F7DF1E)

# TH-MING
This project focuses on real-time temperature and humidity monitoring using the XY-MD02 sensor as part of an Industrial IoT system. The ESP32-S3 acts as an IoT gateway, reading sensor data through RS485 and Modbus RTU, then transmitting the data via Wi-Fi using MQTT. The data is processed by Node-RED, stored in InfluxDB, and visualized using Grafana.

<br><br>

## Project Requirements
| Part | Description |
| --- | --- |
| Development Board | ESP32-S3 DEVKIT-C N16R8 |
| Code Editor | Visual Studio Code - PlatformIO IDE |
| Framework | Arduino |
| Driver | CP210X USB Driver |
| Application Support | Node.js |
| Technology Stack | • MQTT<br>• InfluxDB<br>• Node-RED<br>• Grafana |
| MQTT Broker | EMQX |
| Communications Protocol | • RS485<br>• Modbus RTU (Remote Terminal Unit)<br>• Message Queuing Telemetry Transport (MQTT) |
| IoT Architecture | 4 Layer |
| Programming Language | C/C++ |
| Arduino Library | • WiFi (default)<br>• PubSubClient by Nick O'Leary (Version: 2.8)<br>• ArduinoJson by Benoit Blanchon (Version: 6.19.4)<br>• ModbusMaster by Doc Walker (Version: 2.0.1) |
| Node-RED Pallete | • node-red (default)<br>• node-red-contrib-influxdb |
| Sensor | XY-MD02: Temperature & Humidity Sensor (x1) |
| Other Components | • USB type C Cable - USB type A (x1)<br>• ESP32-S3 DEVKIT-C N16R8 expansion board (x1)<br>• Jumper cable (1 set)<br>• Socket female jack DC (x1)<br>• Adaptor DC 5V (x1)<br>• Adaptor DC 9V 1A (x1)<br>• MAX485 TTL to RS-485 Converter (x1)<br>• PCB Dot Matrix Single Layer (x1)<br>• Project Box X5 (x1)<br>• Screws (x4)<br>• Bolts M3 x 12 (x6)<br>• Bolts M3 x 16 (x2)<br>• Bolts M4 x 30 (x2)<br>• Nuts M3 (x10)<br>• Nuts M4 (x2) |

<br><br>
