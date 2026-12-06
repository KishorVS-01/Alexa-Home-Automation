/*
  Alexa Home Automation
  4-channel relay control through Arduino IoT Cloud + Amazon Alexa.
  Board: ESP8266 (NodeMCU style pins D1, D2, D5, D6)

  Before uploading: copy secrets.h.example to secrets.h and fill in your values.
*/

#include <ArduinoIoTCloud.h>
#include <Arduino_ConnectionHandler.h>
#include "secrets.h"

const char THING_ID[]          = SECRET_THING_ID;
const char DEVICE_LOGIN_NAME[] = SECRET_DEVICE_LOGIN_NAME;
const char SSID[]              = SECRET_SSID;
const char PASS[]              = SECRET_PASS;
const char DEVICE_KEY[]        = SECRET_DEVICE_KEY;

WiFiConnectionHandler iot(SSID, PASS);

// Relay pins (relay modules are active LOW: LOW = ON, HIGH = OFF)
int relay1 = D1;
int relay2 = D2;
int relay3 = D5;
int relay4 = D6;

// Cloud variables (create these as "Switch" type in Arduino IoT Cloud)
CloudSwitch switch1;
CloudSwitch switch2;
CloudSwitch switch3;
CloudSwitch switch4;

void setup() {
  Serial.begin(9600);
  delay(1500);

  initProperties();
  ArduinoCloud.begin(iot);
  setDebugMessageLevel(2);
  ArduinoCloud.printDebugInfo();

  pinMode(relay1, OUTPUT);
  pinMode(relay2, OUTPUT);
  pinMode(relay3, OUTPUT);
  pinMode(relay4, OUTPUT);

  // All relays OFF at start
  digitalWrite(relay1, HIGH);
  digitalWrite(relay2, HIGH);
  digitalWrite(relay3, HIGH);
  digitalWrite(relay4, HIGH);
}

void loop() {
  ArduinoCloud.update();
}

void initProperties() {
  ArduinoCloud.setBoardId(DEVICE_LOGIN_NAME);
  ArduinoCloud.setSecretDeviceKey(DEVICE_KEY);
  ArduinoCloud.setThingId(THING_ID);
  ArduinoCloud.addProperty(switch1, READWRITE, ON_CHANGE, s1change);
  ArduinoCloud.addProperty(switch2, READWRITE, ON_CHANGE, s2change);
  ArduinoCloud.addProperty(switch3, READWRITE, ON_CHANGE, s3change);
  ArduinoCloud.addProperty(switch4, READWRITE, ON_CHANGE, s4change);
}

void s1change() {
  if (switch1 == 1) {
    digitalWrite(relay1, LOW);
    Serial.println("Device1 ON");
  } else {
    digitalWrite(relay1, HIGH);
    Serial.println("Device1 OFF");
  }
}

void s2change() {
  if (switch2 == 1) {
    digitalWrite(relay2, LOW);
    Serial.println("Device2 ON");
  } else {
    digitalWrite(relay2, HIGH);
    Serial.println("Device2 OFF");
  }
}

void s3change() {
  if (switch3 == 1) {
    digitalWrite(relay3, LOW);
    Serial.println("Device3 ON");
  } else {
    digitalWrite(relay3, HIGH);
    Serial.println("Device3 OFF");
  }
}

void s4change() {
  if (switch4 == 1) {
    digitalWrite(relay4, LOW);
    Serial.println("Device4 ON");
  } else {
    digitalWrite(relay4, HIGH);
    Serial.println("Device4 OFF");
  }
}
