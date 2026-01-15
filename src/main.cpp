#include <Arduino.h>

const int adcPin = A0;   

void setup() {
  Serial.begin(115200);
  analogReadResolution(12);  
}

void loop() {
  int adcValue = analogRead(adcPin);
  float voltage = (adcValue / 4095.0) * 3.3;

  Serial.print("VOUT2 ADC = ");
  Serial.print(adcValue);
  Serial.print("  Voltage = ");
  Serial.print(voltage, 3);
  Serial.println(" V");

  delay(500);
}