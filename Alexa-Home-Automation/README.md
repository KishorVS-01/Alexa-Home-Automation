# Alexa Home Automation

Control 4 home appliances with your voice using **Amazon Alexa**, **Arduino IoT Cloud** and an **ESP8266** with a 4-channel relay module.

## Features
- 4 independent relay channels
- Voice control through Alexa ("Alexa, turn on Device 1")
- Control from the Arduino IoT Cloud dashboard / mobile app
- All relays start OFF on power-up

## Hardware
| Part | Qty |
|------|-----|
| ESP8266 (NodeMCU) | 1 |
| 4-channel relay module (active LOW) | 1 |
| 5V power supply | 1 |
| Jumper wires | as needed |

## Wiring
| ESP8266 Pin | Relay Module |
|-------------|--------------|
| D1 | IN1 |
| D2 | IN2 |
| D5 | IN3 |
| D6 | IN4 |
| VIN / 5V | VCC |
| GND | GND |

> ⚠️ Mains voltage is dangerous. Use proper insulation and get help if you are not experienced.

## Software setup
1. Install [Arduino IDE](https://www.arduino.cc/en/software) and the ESP8266 board package.
2. Install libraries: **ArduinoIoTCloud** and **Arduino_ConnectionHandler**.
3. On [Arduino IoT Cloud](https://app.arduino.cc/) create a **Thing**, add your ESP8266 as a device, and create 4 variables of type **Switch** (`switch1` ... `switch4`, Read & Write, On change).
4. Copy `Alexa_home_Automation/secrets.h.example` to `Alexa_home_Automation/secrets.h` and fill in your WiFi and Arduino Cloud details.
5. Open `Alexa_home_Automation/Alexa_home_Automation.ino`, select your board and upload.
6. In the Alexa app, enable the **Arduino** skill, link your account and discover devices.

## Project structure
```
Alexa-Home-Automation/
├── Alexa_home_Automation/
│   ├── Alexa_home_Automation.ino
│   └── secrets.h.example      <- copy to secrets.h (not tracked by Git)
├── docs/                      <- add photos / circuit diagram here
├── .gitignore
├── LICENSE
└── README.md
```

## License
MIT - see [LICENSE](LICENSE).
