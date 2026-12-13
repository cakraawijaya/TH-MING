[![Open Source Love](https://badges.frapsoft.com/os/v1/open-source.svg?style=flat)](https://github.com/ellerbrock/open-source-badges/)
[![License: MIT](https://img.shields.io/badge/License-MIT-blue.svg?logo=github&color=%23F7DF1E)](https://opensource.org/licenses/MIT)
![GitHub last commit](https://img.shields.io/github/last-commit/cakraawijaya/TH-MING?logo=Codeforces&logoColor=white&color=%23F7DF1E)
![Project](https://img.shields.io/badge/Project-ESP32-light.svg?style=flat&logo=espressif&logoColor=white&color=%23F7DF1E)
![Type](https://img.shields.io/badge/Type-Personal%20Experiment-light.svg?style=flat&logo=gitbook&logoColor=white&color=%23F7DF1E)

# TH-MING
Proyek ini berfokus pada pemantauan suhu dan kelembapan secara real-time menggunakan sensor XY-MD02 sebagai bagian dari sistem Industrial IoT. ESP32-S3 berfungsi sebagai gateway IoT, yang membaca data sensor melalui RS485 dan Modbus RTU, kemudian mengirimkan data tersebut melalui Wi-Fi menggunakan MQTT. Data tersebut diproses oleh Node-RED, disimpan di InfluxDB, dan divisualisasikan menggunakan Grafana.

<br><br>

## Kebutuhan Proyek
| Bagian | Deskripsi |
| --- | --- |
| Papan Pengembangan | ESP32-S3 DEVKIT-C N16R8 |
| Editor Kode | Visual Studio Code |
| Kerangka Kerja | Arduino |
| Driver | CP210X USB Driver |
| Dukungan Aplikasi | Node.js |
| Tumpukan Teknologi | • MQTT<br>• InfluxDB<br>• Node-RED<br>• Grafana |
| Broker MQTT | EMQX |
| Protokol Komunikasi | • RS485<br>• Modbus RTU (Remote Terminal Unit)<br>• Message Queuing Telemetry Transport (MQTT) |
| Arsitektur IoT | 4 Lapisan |
| Bahasa Pemrograman | C/C++ |
| Pustaka Arduino | • WiFi (default)<br>• PubSubClient oleh Nick O'Leary (Versi: 2.8)<br>• ArduinoJson oleh Benoit Blanchon (Versi: 6.19.4)<br>• ModbusMaster oleh Doc Walker (Versi: 2.0.1) |
| Palet Node-RED | • node-red (default)<br>• node-red-contrib-influxdb |
| Ekstensi VS Code | • PlatformIO IDE<br>• C/C++ Extension Pack |
| Sensor | XY-MD02: Sensor Suhu & Kelembapan (x1) |
| Komponen Lainnya | • Kabel USB tipe C - USB tipe A (x1)<br>• Papan ekspansi ESP32-S3 DEVKIT-C N16R8 (x1)<br>• Kabel jumper (1 set)<br>• Socket female jack DC (x1)<br>• Adaptor DC 5V (x1)<br>• Adaptor DC 9V 1A (x1)<br>• Konverter MAX485 TTL ke RS-485 (x1)<br>• PCB Dot Matrix Single Layer (x1)<br>• Header Pin Female Single Row 1x40 (x1)<br>• Header Pin Female Double Row 2x40 (x1)<br>• Box Proyek X5 (x1)<br>• Sekrup (x4)<br>• Baut M3 x 12 (x6)<br>• Baut M3 x 16 (x2)<br>• Baut M4 x 30 (x2)<br>• Mur M3 (x10)<br>• Mur M4 (x2) |

<br><br>

## Unduh & Instal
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

## Rancangan Proyek

<table>
<tr>
<th width="840">Arsitektur</th>
</tr>
<tr>
<td align="center"><img src="Assets/Documentation/Diagram/Architecture.jpg" alt="architecture"></td>
</tr>
</table>
<table>
<tr>
<th width="840">Desain Perangkat Lunak</th>
</tr>
<tr>
<td align="center"><img src="Assets/Documentation/Diagram/Flowchart Firmware.jpg" alt="flowchart"></td>
</tr>
</table>
<table>
<tr>
<th width="420">Diagram Ilustrasi</th>
<th width="420">Diagram Blok</th>
</tr>
<tr>
<td align="center"><img src="Assets/Documentation/Diagram/Pictorial Diagram.jpg" alt="pictorial-diagram"></td>
<td align="center"><img src="Assets/Documentation/Diagram/Block Diagram.jpg" alt="block-diagram"></td>
</tr>
</table>
<table>
<tr>
<th width="840">Pengkabelan</th>
</tr>
<tr>
<td align="center"><img src="Assets/Documentation/Table/Device Wiring.jpg" alt="wiring"></td>
</tr>
</table>

<br><br>

## Pengetahuan Dasar
<table>
<tr>
<th width="840">Solusi 5V untuk ESP32-S3 DEVKIT-C N16R8</th>
</tr>
<tr>
<td align="center"><img src="Assets/Documentation/Basic Knowledge/5v-solution-esp32-s3-devkit-n16r8.jpg" alt="5v-solution"></td>
</tr>
</table>

<br><br>

## Pengaturan PlatformIO
1. Buka aplikasi ``` Visual Studio Code ```.<br><br>

2. Klik ``` Extensions ```, atau buka dengan menekan: ``` Ctrl + Shift + X ``` -> lalu pasang semua ekstensi yang diperlukan.<br><br>

3. Klik ``` Open ``` di bagian sebelah kiri untuk membuka ``` PlatformIO IDE ```.<br><br>

4. Klik ``` Platforms ``` -> instal ``` Espressif 32 ```.<br><br>

5. Klik ``` + New Project ``` di bagian sebelah kanan.<br><br>

6. Beri nama proyek ini: ``` TH-MING ```.<br><br>

7. Pilih board: ``` 4D Systems GEN4-ESP32 16MB (ESP32S3-R8N16) ```.<br><br>

8. Pilih Framework: ``` Arduino ```.<br><br>

9. Silakan pilih lokasi untuk menyimpan proyek ini di mana pun Anda mau.<br><br>

10. Klik ``` Finish ``` -> Tunggu beberapa saat hingga proyek berhasil dibuat.<br><br>

11. Salin seluruh isi direktori: ``` TH-MING/Project/PlatformIO/ ``` dari repositori GitHub, lalu ganti isi proyek yang baru saja Anda buat dengan file-file tersebut.<br><br>

12. Kemudian buka kode program: ``` main.cpp ```.<br><br>

13. Ubah ``` Nama WiFi ```, ``` Kata Sandi WiFi ```, dan sebagainya sesuai dengan apa yang anda gunakan saat ini.<br><br>

14. Sambungkan Board ESP32 ke PC Anda.<br><br>

15. Klik ``` Upload ```, atau akses melalui Terminal dengan mengetik: ``` pio run -t upload ```.<br><br>

16. Jika masih ada masalah saat unggah program, maka coba periksa pada bagian ``` driver ``` / ``` port ``` / ``` yang lainnya ```.<br><br>

17. Klik ``` Serial Monitor ```, atau akses melalui Terminal dengan mengetik: ``` pio device monitor -b 115200 ``` untuk melihat data sensor XY-MD02.

<br><br>

## Pengaturan InfluxDB
1. Buka situs resmi ``` InfluxDB ``` :

   <table><tr><td width="810">
   
   ```
   https://www.influxdata.com/
   ```

   </td></tr></table><br>
   
2. Klik ``` Sign in ``` -> Pilih ``` Log in to InfluxDB Cloud 2.0 or Cloud Serverless```.<br><br>

3. Atur nama akun dan nama organisasi sesuai preferensi Anda.<br><br>

4. Selanjutnya, buat sebuah bucket. Begini caranya: pilih ``` Buckets ``` -> ``` Create Bucket ``` -> tentukan nama bucket sesuai kebutuhan -> ``` CREATE ```.<br><br>

5. Kemudian, buat token API untuk integrasi sistem. Begini caranya: pilih ``` API TOKENS ``` -> ``` + GENERATE API TOKENS ``` -> ``` Custom API Token ``` -> ``` Buckets ``` -> Cari bucket yang telah Anda buat, lalu centang kotak di bagian ``` Read ``` dan ``` Write ``` -> Kemudian pilih ``` GENERATE ```.<br><br>

6. Buka bagian ``` Data Explorer ``` -> ``` Select bucket... ``` di bagian ``` Bucket ``` -> Cari bucket yang diinginkan -> ``` Select measurement... ``` di bagian ``` Measurement ``` -> Centang semua measurement di bagian ``` Fields ``` -> Matikan tombol sakelar ``` SQL Sync ```.<br><br>

7. Salin dan tempel kueri di bawah ini ke dalam ``` Query Editor ``` InfluxDB.<br>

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

8. Klik ``` RUN ```. Anda akan melihat data sensor di bagian ``` TABLE ``` dan ``` GRAPH ```, yang diperbarui secara real-time.

<br><br>

## Pengaturan Node-RED
1. Buka ``` Command Prompt (CMD) ```, lalu masukkan perintah berikut untuk menginstal Node-RED :

   <table><tr><td width="810">

   ```
   npm install -g --unsafe-perm node-red
   ```

   </td></tr></table>

   Tunggu hingga proses instalasi selesai.<br><br>
   
2. Untuk menjaga keamanan Node-RED, Anda perlu mengatur autentikasi dengan menjalankan perintah berikut :

   <table><tr><td width="810">

   ```
   node-red admin init
   ```

   </td></tr></table>

   Silakan pilih opsi seperti yang ditunjukkan pada bagian ``` Autentikasi Node-RED ``` di bagian Sorotan. Untuk username dan password, silakan tentukan sendiri sesuai kebutuhan.<br><br>
   
3. Selanjutnya, jalankan Node-RED menggunakan perintah berikut :

   <table><tr><td width="810">

   ```
   node-red
   ```

   </td></tr></table>

   Tunggu hingga proses inisialisasi selesai dan muncul pesan yang menunjukkan bahwa server telah berhasil dimulai.<br><br>

4. Setelah itu, Node-RED siap diakses melalui browser web menggunakan alamat IP perangkat pada port 1880.<br><br>

5. Kemudian, login menggunakan akun yang telah Anda konfigurasikan sebagai langkah keamanan di Node-RED.<br><br>

6. Instal semua palet Node-RED yang diperlukan.<br><br>

7. Buka menu ``` Import ``` di Node-RED, lalu impor ``` flows.json ``` di direktori ``` TH-MING/Project/Node-RED/ ```. Pastikan semua flow Node-RED telah berhasil dimuat.<br><br>

8. Kemudian, untuk menjalankan flow tersebut, klik ``` Deploy ```.

<br><br>

## Pengaturan Grafana
1. Buka situs resmi ``` Grafana ``` :

   <table><tr><td width="810">
   
   ```
   https://grafana.com
   ```

   </td></tr></table><br>
   
2. Silakan masuk menggunakan tautan di bawah ini :

   <table><tr><td width="810">
   
   ```
   https://grafana.com/auth/sign-in
   ```

   </td></tr></table><br>

   Namun, jika Anda belum memiliki akun, silakan buat akun terlebih dahulu melalui tautan berikut :

   <table><tr><td width="810">
   
   ```
   https://grafana.com/auth/sign-up/create-user?pg=login
   ```

   </td></tr></table><br>

3. Pada bagian ``` Manage your Grafana Cloud stack ```, klik tombol ``` Launch ```.<br><br>

4. Anda akan secara otomatis dialihkan ke halaman ``` Grafana Cloud ```.<br><br>

5. Kemudian klik ``` Connections ``` di bagian sidebar ->  lalu pilih ``` Add new connection ``` -> ``` InfluxDB ```.<br><br>

6. Pada jendela Pop-up ``` Connect InfluxDB ```, pilih ``` InfluxDB Data Source ```.<br><br>

7. Selanjutnya, klik ``` Add new data source ``` -> pilih ``` Set up manually ```.<br><br>

8. Pada bagian ``` URL and authentication ```, silakan atur seperti berikut ini :<br>
   
   - URL* : &nbsp; ``` https://us-east-1-1.aws.cloud2.influxdata.com/ ```<br>

   - Product* : &nbsp; ``` InfluxDB OSS 2.x ```<br>

   - Query language* : &nbsp; ``` Flux ```<br><br>

9. Pada bagian ``` Database settings ```, silakan atur seperti berikut ini :<br>
   
   - Organization* : &nbsp; ``` Nama Organisasi Anda di InfluxDB ```<br>

   - Default bucket* : &nbsp; ``` db_thming ```<br>

   - Token* : &nbsp; ``` Token InfluxDB Anda ```<br><br>

10. Klik tombol ``` Save & test ```.<br><br>

11. Pada menu ``` Dashboards ```, klik tombol ``` New ``` -> pilih ``` Import dashboard ```.<br><br>

12. Pada menu ``` Import dashboard ```, silakan upload file ``` dashboard.json ``` yang terletak di ``` TH-MING/Project/Grafana/ ```.<br><br>

13. Atur ``` Auto Refresh ``` menjadi setiap 10 detik agar tampilan dapat diperbarui secara otomatis.

<br><br>

## Memulai
1. Unduh dan ekstrak repositori ini.<br><br>
   
2. Pastikan anda memiliki komponen elektronik yang diperlukan.<br><br>
   
3. Pastikan komponen anda telah dirancang sesuai dengan diagram.<br><br>
    
4. Konfigurasikan perangkat anda menurut pengaturan di atas.<br><br>

5. Selamat menikmati [Selesai].

<br><br>

## Sorotan

<table>
<tr>
<th width="840" colspan="2">Perangkat dengan Casing</th>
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
<th width="840" colspan="2">Autentikasi Node-RED</th>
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
<th>Dasbor Grafana</th>
</tr>
<tr>
<td width="840" align="center"><img src="Assets/Documentation/Experiment/Grafana Dashboard.jpg" alt="grafana-dashboard"></td>
</tr>
</table>
<table>
<tr>
<th width="840" colspan="2">Tampilan Tabel dan Grafik di InfluxDB</th>
</tr>
<tr>
<td width="420" align="center"><img src="Assets/Documentation/Experiment/InfluxDB Table.jpg" alt="influxdb-table"></td>
<td width="420" align="center"><img src="Assets/Documentation/Experiment/InfluxDB Graph.jpg" alt="influxdb-graph"></td>
</tr>
</table>
<table>
<tr>
<th>Monitor Serial di VS Code (PlatformIO)</th>
</tr>
<tr>
<td width="840" align="center"><img src="Assets/Documentation/Experiment/Testing/XY-MD02 Sensor/Serial Monitor.jpg" alt="serial-monitor"></td>
</tr>
</table>

<br><br>

## Penafian
Aplikasi ini merupakan hasil karya saya sendiri dan bukan merupakan hasil plagiat dari penelitian atau karya orang lain, kecuali yang berkaitan dengan layanan pihak ketiga yang meliputi: pustaka, kerangka kerja, dan lain sebagainya.

<br><br>

## LISENSI
LISENSI MIT - Hak Cipta © 2026 - Devan C. M. Wijaya, S.Kom

Dengan ini diberikan izin tanpa biaya kepada siapa pun yang mendapatkan salinan perangkat lunak ini dan file dokumentasi terkait perangkat lunak untuk menggunakannya tanpa batasan, termasuk namun tidak terbatas pada hak untuk menggunakan, menyalin, memodifikasi, menggabungkan, mempublikasikan, mendistribusikan, mensublisensikan, dan/atau menjual salinan Perangkat Lunak ini, dan mengizinkan orang yang menerima Perangkat Lunak ini untuk dilengkapi dengan persyaratan berikut:

Pemberitahuan hak cipta di atas dan pemberitahuan izin ini harus menyertai semua salinan atau bagian penting dari Perangkat Lunak.

DALAM HAL APAPUN, PENULIS ATAU PEMEGANG HAK CIPTA DI SINI TETAP MEMILIKI HAK KEPEMILIKAN PENUH. PERANGKAT LUNAK INI DISEDIAKAN SEBAGAIMANA ADANYA, TANPA JAMINAN APAPUN, BAIK TERSURAT MAUPUN TERSIRAT, OLEH KARENA ITU JIKA TERJADI KERUSAKAN, KEHILANGAN, ATAU LAINNYA YANG TIMBUL DARI PENGGUNAAN ATAU URUSAN LAIN DALAM PERANGKAT LUNAK INI, PENULIS ATAU PEMEGANG HAK CIPTA TIDAK BERTANGGUNG JAWAB, KARENA PENGGUNAAN PERANGKAT LUNAK INI TIDAK DIPAKSAKAN SAMA SEKALI, SEHINGGA RISIKO ADALAH MILIK ANDA SENDIRI.
