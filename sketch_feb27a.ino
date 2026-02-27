#include <LiquidCrystal.h>

LiquidCrystal lcd(8, 9, 4, 5, 6, 7);

const int sensorPin = A1;
const float sensitivity = 0.185; // ACS712-5A
const float vRef = 5.0;

void setup() {
  lcd.begin(16, 2);
  lcd.clear();
  lcd.print("Current Test");
}

void loop() {
  int adc = analogRead(sensorPin);
  float voltage = adc * vRef / 1023.0;
  float current = (voltage - 2.5) / sensitivity;

  lcd.setCursor(0, 1);
  lcd.print("I = ");
  lcd.print(current, 2);
  lcd.print(" A    ");

  delay(300);
}