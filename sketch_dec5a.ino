#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define MQ6_PIN 34
#define BUZZER_PIN 25
#define GREEN_LED 26
#define RED_LED 27
#define GAS_THRESHOLD 2000  // demo only

Adafruit_SSD1306 display(128, 64, &Wire, -1);
bool oledOK = false;

int readGasSensor() {
  long total = 0;
  for (int i = 0; i < 20; i++) {
    total += analogRead(MQ6_PIN);
    delay(10);
  }c:\Users\harin_olw8o38\OneDrive\Documents\Arduino\sketch_dec5a
  return total / 20;
}

void setup() {
  Serial.begin(115200);
  pinMode(BUZZER_PIN, OUTPUT);
  pinMode(GREEN_LED, OUTPUT);
  pinMode(RED_LED, OUTPUT);
  digitalWrite(GREEN_LED, HIGH);

  Wire.begin(21, 22);
  analogReadResolution(12);

  oledOK = display.begin(SSD1306_SWITCHCAPVCC, 0x3C);
  if (!oledOK) Serial.println("OLED not found!");
}

void loop() {
  int gasValue = readGasSensor();
  bool warning = gasValue >= GAS_THRESHOLD;

  digitalWrite(BUZZER_PIN, warning);
  digitalWrite(RED_LED, warning);
  digitalWrite(GREEN_LED, !warning);
  Serial.println(gasValue);

  if (oledOK) {
    display.clearDisplay();
    display.setTextColor(SSD1306_WHITE);
    display.setTextSize(1);
    display.setCursor(0, 0);
    display.print("GASGUARD LPG DETECTOR");
    display.drawLine(0, 10, 127, 10, SSD1306_WHITE);

    display.setTextSize(2);
    display.setCursor(0, 18);
    display.print("Gas: ");
    display.print(gasValue);

    if (warning) {  // warning triangle
      display.drawTriangle(12, 38, 0, 62, 24, 62, SSD1306_WHITE);
      display.fillRect(11, 46, 3, 9, SSD1306_WHITE);
      display.fillRect(11, 58, 3, 2, SSD1306_WHITE);
    } else {        // tick in circle
      display.drawCircle(12, 50, 11, SSD1306_WHITE);
      display.drawLine(6, 50, 10, 55, SSD1306_WHITE);
      display.drawLine(10, 55, 18, 45, SSD1306_WHITE);
    }

    display.fillRect(32, 42, 96, 18, SSD1306_WHITE);
    display.setTextColor(SSD1306_BLACK);
    display.setCursor(38, 44);
    display.print(warning ? "DANGER" : "NORMAL");
    display.display();
  }

  delay(500);
}