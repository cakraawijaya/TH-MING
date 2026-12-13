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
| Code Editor | Visual Studio Code |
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
| VS Code Extensions | • PlatformIO IDE<br>• C/C++ Extension Pack |
| Sensor | XY-MD02: Temperature & Humidity Sensor (x1) |
| Other Components | • USB type C Cable - USB type A (x1)<br>• ESP32-S3 DEVKIT-C N16R8 expansion board (x1)<br>• Jumper cable (1 set)<br>• Socket female jack DC (x1)<br>• Adaptor DC 5V (x1)<br>• Adaptor DC 9V 1A (x1)<br>• MAX485 TTL to RS-485 Converter (x1)<br>• PCB Dot Matrix Single Layer (x1)<br>• Header Pin Female Single Row 1x40 (x1)<br>• Header Pin Female Double Row 2x40 (x1)<br>• Project Box X5 (x1)<br>• Screws (x4)<br>• Bolts M3 x 12 (x6)<br>• Bolts M3 x 16 (x2)<br>• Bolts M4 x 30 (x2)<br>• Nuts M3 (x10)<br>• Nuts M4 (x2) |

<br><br>

## Download & Install
1. Visual Studio Code

   <table><tr><td width="810">

   ```
   https://bit.ly/VScode_Installer
   ```
   
   </td></tr></table><br>

2. CP210X USB Driver

   <table><tr><td width="810">
   
   ```
   https://bit.ly/CP210X_USBdriver
   ```

   </td></tr></table><br>

3. NodeJS
   <table><tr><td width="810">

   ```
   https://nodejs.org/en/download/prebuilt-installer
   ```

   </td></tr></table>
   
<br><br>

## Project Designs

<table>
<tr>
<th width="840">Architecture</th>
</tr>
<tr>
<td align="center"><img src="Assets/Documentation/Diagram/Architecture.jpg" alt="architecture"></td>
</tr>
</table>
<table>
<tr>
<th width="840">Software Design</th>
</tr>
<tr>
<td align="center"><img src="Assets/Documentation/Diagram/Flowchart Firmware.jpg" alt="flowchart"></td>
</tr>
</table>
<table>
<tr>
<th width="420">Pictorial Diagram</th>
<th width="420">Block Diagram</th>
</tr>
<tr>
<td align="center"><img src="Assets/Documentation/Diagram/Pictorial Diagram.jpg" alt="pictorial-diagram"></td>
<td align="center"><img src="Assets/Documentation/Diagram/Block Diagram.jpg" alt="block-diagram"></td>
</tr>
</table>
<table>
<tr>
<th width="840">Wiring</th>
</tr>
<tr>
<td align="center"><img src="Assets/Documentation/Table/Device Wiring.jpg" alt="wiring"></td>
</tr>
</table>

<br><br>

## Basic Knowledge
<table>
<tr>
<th width="840">5V Solution for the ESP32-S3 DEVKIT-C N16R8</th>
</tr>
<tr>
<td align="center"><img src="Assets/Documentation/Basic Knowledge/5v-solution-esp32-s3-devkit-n16r8.jpg" alt="5v-solution"></td>
</tr>
</table>

<br><br>

## PlatformIO Setup
1. Open the ``` Visual Studio Code ``` app.<br><br>

2. Click ``` Extensions ```, or access it by pressing: ``` Ctrl + Shift + X ``` -> then install all the necessary extensions.<br><br>

3. Click ``` Open ``` on the left side to open ``` PlatformIO IDE ```.<br><br>

4. Click ``` Platforms ``` -> install ``` Espressif 32 ```.<br><br>

5. Click ``` + New Project ``` on the right side.<br><br>

6. Name this project: ``` TH-MING ```.<br><br>

7. Select board: ``` 4D Systems GEN4-ESP32 16MB (ESP32S3-R8N16) ```.<br><br>

8. Select a Framework: ``` Arduino ```.<br><br>

9. Please choose a location to save this project wherever you like.<br><br>

10. Click ``` Finish ``` -> Wait a few moments for the project to be successfully created.<br><br>

11. Copy the entire contents of the directory: ``` TH-MING/Project/PlatformIO/ ``` from the GitHub repository, then overwrite the contents of the project you just created with those files.<br><br>

12. Then open the program code: ``` main.cpp ```.<br><br>

13. Change the ``` WiFi Name ```, ``` WiFi Password ```, and so on according to what you are currently using.<br><br>

14. Connect the ESP32 board to your PC.<br><br>

15. Click ``` Upload ```, or access it via the Terminal by typing: ``` pio run -t upload ```.<br><br>

16. If there is still a problem when uploading the program, then try checking the ``` driver ``` / ``` port ``` / ``` others ``` section.<br><br>

17. Click ``` Serial Monitor ```, or access it via Terminal by typing: ``` pio device monitor -b 115200 ``` to view the XY-MD02 sensor data.

<br><br>

## InfluxDB Setup
1. Open the official ``` InfluxDB ``` website :

   <table><tr><td width="810">
   
   ```
   https://www.influxdata.com/
   ```

   </td></tr></table><br>
   
2. Click ``` Sign in ``` -> Select ``` Log in to InfluxDB Cloud 2.0 or Cloud Serverless```.<br><br>

3. Set account name and organization name according to your preferences.<br><br>

4. Next, create a bucket. Here’s how: select ``` Buckets ``` -> ``` Create Bucket ``` -> specify a bucket name as needed -> ``` CREATE ```.<br><br>

5. Next, create an API token for system integration. Here’s how: select ``` API TOKENS ``` -> ``` + GENERATE API TOKENS ``` -> ``` Custom API Token ``` -> ``` Buckets ``` -> Find the bucket you created, then check the ```Read``` and ```Write``` boxes -> Then select ``` GENERATE ```.<br><br>

6. Open the ``` Data Explorer ``` section -> ``` Select bucket... ``` in the ``` Bucket ``` section -> Search for the desired bucket -> ``` Select measurement... ``` in the ``` Measurement ``` section -> Check all measurements in the ``` Fields ``` section -> Turn off the ``` SQL Sync ``` toggle switch.<br><br>

7. Copy and paste this query below into the InfluxDB ```Query Editor```.<br>

   <table><tr><td width="810">
   
   ```sql
   SELECT
      time AS "Time",
      CAST("humidity" AS DOUBLE) AS "Humidity",
      CAST("temperature" AS DOUBLE) AS "Temperature"
   FROM "data_json"
   WHERE
      time >= now() - INTERVAL '1 hour'
      AND ("humidity" IS NOT NULL OR "temperature" IS NOT NULL)
      ORDER BY time DESC
   ```

   </td></tr></table><br>

8. Click ``` RUN ```. You will see the sensor data in the ``` TABLE ``` and ``` GRAPH ``` sections, which are updated in real time.

<br><br>

## Node-RED Setup
1. Open ``` Command Prompt (CMD) ```, then enter the following command to install Node-RED :

   <table><tr><td width="810">

   ```
   npm install -g --unsafe-perm node-red
   ```

   </td></tr></table>

   Wait until the installation is complete.<br><br>
   
2. To keep Node-RED secure, You need to set up authentication by running the following command :

   <table><tr><td width="810">

   ```
   node-red admin init
   ```

   </td></tr></table>

   Please select the option as shown in the ``` Node-RED Authentication ``` section of Highlights. For the username and password, please choose your own as needed.<br><br>
   
3. Next, run Node-RED using the following command :

   <table><tr><td width="810">

   ```
   node-red
   ```

   </td></tr></table>

   Wait until the initialization process is complete and a message appears indicating that the server has started successfully.<br><br>

4. After that, Node-RED is ready to be accessed via a web browser using the device's IP address on port 1880.<br><br>

5. Then log in using the account you have configured as a security measure in Node-RED.<br><br>

6. Install all the required Node-RED palettes.<br><br>

7. Open the ``` Import ``` menu in Node-RED, then import ``` flows.json ``` in the ``` TH-MING/Project/Node-RED/ ``` directory. Make sure all Node-RED flows have been successfully loaded.<br><br>

8. Then, to run the flow, click ``` Deploy ```.

<br><br>

## Grafana Setup
1. Open the official ``` Grafana ``` website :

   <table><tr><td width="810">
   
   ```
   https://grafana.com
   ```

   </td></tr></table><br>
   
2. Please log in using the link below :

   <table><tr><td width="810">
   
   ```
   https://grafana.com/auth/sign-in
   ```

   </td></tr></table><br>

   However, if you don't have an account yet, please create one first using the following link :

   <table><tr><td width="810">
   
   ```
   https://grafana.com/auth/sign-up/create-user?pg=login
   ```

   </td></tr></table><br>

3. In the ``` Manage your Grafana Cloud stack ``` section, click the ``` Launch ``` button.<br><br>

4. You will be automatically redirected to the ``` Grafana Cloud ``` page.<br><br>

5. Then click ``` Connections ``` in the sidebar ->  then select ``` Add new connection ``` -> ``` InfluxDB ```.<br><br>

6. In the ``` Connect InfluxDB ``` Pop-up window, select ``` InfluxDB Data Source ```.<br><br>

7. Next, click ``` Add new data source ``` -> select ``` Set up manually ```.<br><br>

8. In the ``` URL and authentication ``` section, please set it up as follows :<br>
   
   - URL* : &nbsp; ``` https://us-east-1-1.aws.cloud2.influxdata.com/ ```<br>

   - Product* : &nbsp; ``` InfluxDB OSS 2.x ```<br>

   - Query language* : &nbsp; ``` Flux ```<br><br>

9. In the ``` Database settings ``` section, please set it up as follows :<br>
   
   - Organization* : &nbsp; ``` Your Organization's Name in InfluxDB ```<br>

   - Default bucket* : &nbsp; ``` db_thming ```<br>

   - Token* : &nbsp; ``` Your InfluxDB Token ```<br><br>

10. Click the ``` Save & test ``` button.<br><br>

11. In the ``` Dashboards ``` menu, click the ``` New ``` button -> select ``` Import dashboard ```.<br><br>

12. In the ``` Import dashboard ``` menu, please upload the ``` dashboard.json ``` file located in ``` TH-MING/Project/Grafana/ ```.<br><br>

13. Set ``` Auto Refresh ``` to every 10 seconds so that the display updates automatically.

<br><br>

## Get Started
1. Download and extract this repository.<br><br>
    
2. Make sure you have the necessary electronic components.<br><br>
   
3. Make sure your components are designed according to the diagram.<br><br>
      
4. Configure your device according to the settings above.<br><br> 
 
5. Please enjoy [Done].

<br><br>

## Highlights

<table>
<tr>
<th width="840" colspan="2">Enclosed Device</th>
</tr>
<tr>
<td width="420" align="center"><img src="Assets/Documentation/Experiment/Cover/Device-1.jpg" alt="device-1"></td>
<td width="420" align="center"><img src="Assets/Documentation/Experiment/Cover/Device-2.jpg" alt="device-2"></td>
</tr>
<tr>
<td width="840" colspan="2" align="center"><img src="Assets/Documentation/Experiment/Cover/Device-3.jpg" alt="device-3"></td>
</tr>
</table>
<table>
<tr>
<th width="840" colspan="2">Node-RED Authentication</th>
</tr>
<tr>
<td width="420" align="center"><img src="Assets/Documentation/Experiment/Node-RED Admin/Config-1.jpg" alt="config-1"></td>
<td width="420" align="center"><img src="Assets/Documentation/Experiment/Node-RED Admin/Config-2.jpg" alt="config-2"></td>
</tr>
<tr>
<td width="840" colspan="2" align="center"><img src="Assets/Documentation/Experiment/Node-RED Admin/Login.jpg" alt="login"></td>
</tr>
</table>
<table>
<tr>
<th>Grafana Dashboard</th>
</tr>
<tr>
<td width="840" align="center"><img src="Assets/Documentation/Experiment/Grafana Dashboard.jpg" alt="grafana-dashboard"></td>
</tr>
</table>
<table>
<tr>
<th width="840" colspan="2">Table and Graph Views in InfluxDB</th>
</tr>
<tr>
<td width="420" align="center"><img src="Assets/Documentation/Experiment/InfluxDB Table.jpg" alt="influxdb-table"></td>
<td width="420" align="center"><img src="Assets/Documentation/Experiment/InfluxDB Graph.jpg" alt="influxdb-graph"></td>
</tr>
</table>
<table>
<tr>
<th>Serial Monitor in VS Code (PlatformIO)</th>
</tr>
<tr>
<td width="840" align="center"><img src="Assets/Documentation/Experiment/Testing/XY-MD02 Sensor/Serial Monitor.jpg" alt="serial-monitor"></td>
</tr>
</table>

<br><br>

## Disclaimer
This application is my own work and is not the result of plagiarism from other people's research or work, except those related to third party services which include: libraries, frameworks, and so on.

<br><br>

## LICENSE
MIT License - Copyright © 2026 - Devan C. M. Wijaya, S.Kom

Permission is hereby granted without charge to any person obtaining a copy of this software and the software-related documentation files to deal in them without restriction, including without limitation the right to use, copy, modify, merge, publish, distribute, sublicense, and/or sell copies of the Software, and to permit persons receiving the Software to be furnished therewith on the following terms:

The above copyright notice and this permission notice must accompany all copies or substantial portions of the Software.

IN ANY EVENT, THE AUTHOR OR COPYRIGHT HOLDER HEREIN RETAINS FULL OWNERSHIP RIGHTS. THE SOFTWARE IS PROVIDED AS IS, WITHOUT WARRANTY OF ANY KIND, EITHER EXPRESS OR IMPLIED, THEREFORE IF ANY DAMAGE, LOSS, OR OTHERWISE ARISES FROM THE USE OR OTHER DEALINGS IN THE SOFTWARE, THE AUTHOR OR COPYRIGHT HOLDER SHALL NOT BE LIABLE, AS THE USE OF THE SOFTWARE IS NOT COMPELLED AT ALL, SO THE RISK IS YOUR OWN.
