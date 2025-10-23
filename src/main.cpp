#include <Arduino.h>
#define LDR_PIN 15

void setup() {
  Serial.begin(115200);
}

void loop() {
  int ldrValue = analogRead(LDR_PIN);
  Serial.print(">Light:");
  Serial.println(ldrValue);
  delay(200);
}
