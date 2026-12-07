#include <WiFi.h>
#include <ModbusMaster.h>
#include <PubSubClient.h>
#include <ArduinoJson.h>

// Modbus configuration
#define MODBUS_EN_PIN 4           // DE and RE pin
#define MODBUS_RO_PIN 16          // RO pin = RXD -> TXD pin
#define MODBUS_DI_PIN 15          // DI pin = TXD -> RXD pin
#define MODBUS_SERIAL_BAUD 9600   // Baud rate for Modbus
#define MODBUS_PARITY SERIAL_8N1  // Parity for Modbus

// SHT20 configuration
#define MODBUS_SLAVE_ID 1         // Slave ID for Modbus
#define MODBUS_ADDRESS 0x0001     // Modbus address to fetch data
#define MODBUS_QUANTITY 2         // Number of registers to fetch

// WiFi and MQTT configuration
const char* ssid = "YOUR_WIFI_NAME";
const char* password = "YOUR_WIFI_PASSWORD";
const char* mqtt_server = "broker.emqx.io";
#define PUBLISH_TOPIC "YOUR_TOPIC_LEVEL1/sht20"

// Publish configuration
// If you want to always publish, set it to false
#define PUBLISH_ONLY_IF_CHANGED true


WiFiClient espClient;
PubSubClient mqtt(espClient);
ModbusMaster modbus;

// Previous sensor data
float previousTemperature = 0.0;
float previousHumidity = 0.0;
bool firstData = true;

// Modbus pre-transmission callback
void modbusPreTransmission() {
  delay(500);
  digitalWrite(MODBUS_EN_PIN, HIGH);
}

// Modbus post-transmission callback
void modbusPostTransmission() {
  digitalWrite(MODBUS_EN_PIN, LOW);
  delay(500);
}

void setup() {
  Serial0.begin(115200);
  
  pinMode(MODBUS_EN_PIN, OUTPUT);
  digitalWrite(MODBUS_EN_PIN, LOW);
  
  // Initialize Modbus communication
  Serial2.begin(MODBUS_SERIAL_BAUD, MODBUS_PARITY, MODBUS_RO_PIN, MODBUS_DI_PIN);
  Serial2.setTimeout(1000);
  modbus.begin(MODBUS_SLAVE_ID, Serial2);
  modbus.preTransmission(modbusPreTransmission);
  modbus.postTransmission(modbusPostTransmission);

  // Initialize WiFi
  WiFi.mode(WIFI_STA);
  WiFi.begin(ssid, password);

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial0.print(".");
  }
  Serial0.println("WiFi Connected!!\n");

  // Initialize MQTT
  mqtt.setServer(mqtt_server, 1883);
  String clientId = "ESP32-MODBUS-" + WiFi.macAddress();

  Serial0.println("===================================================");
  Serial0.println("MQTT Client ID: " + clientId);
  Serial0.println("===================================================\n");

  mqtt.connect(clientId.c_str());
}

void loop() {
  int result[2];

  int pooling = modbus.readInputRegisters(MODBUS_ADDRESS, MODBUS_QUANTITY);

  if (pooling == modbus.ku8MBSuccess) {
    Serial0.println("Success, Data received:");
    
    result[0] = modbus.getResponseBuffer(0x00);
    result[1] = modbus.getResponseBuffer(0x01);
    
    float temperature = result[0] / 10.f;
    float humidity = result[1] / 10.f;
    
    Serial0.println("Temperature: " + String(temperature));
    Serial0.println("Humidity: " + String(humidity));

    // Check whether the sensor data has changed
    bool dataChanged = firstData || temperature != previousTemperature || humidity != previousHumidity;

    bool shouldPublish = PUBLISH_ONLY_IF_CHANGED ? dataChanged : true;

    if (shouldPublish) {
      
      Serial0.println("Data changed, sending to MQTT");

      // Save current sensor data
      previousTemperature = temperature;
      previousHumidity = humidity;
      firstData = false;
      
      StaticJsonDocument<200> doc;
      char buffer[10];

      sprintf(buffer, "%0.1f", temperature);
      doc["temperature"] = buffer;

      sprintf(buffer, "%0.1f", humidity);
      doc["humidity"] = buffer;

      char json[256];
      serializeJson(doc, json);
      
      Serial0.println("Send data to : " + String(PUBLISH_TOPIC));
      mqtt.publish(PUBLISH_TOPIC, json);
      
    } else {
      
      Serial0.println("Data unchanged, not sending to MQTT");
    }
    
    Serial0.println();
    
  } else {
    Serial0.println("FAILED to read data");
  }

  delay(2000); // Delay between Modbus requests
}