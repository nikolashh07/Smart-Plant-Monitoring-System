// Pump test: runs the pump for 2 s every 5 s so you can check the wiring.
// Upload with:  pio run -e pumptest -t upload
// Keep the pump in water while this runs. Uses PUMP_PIN / PUMP_ON / PUMP_OFF from config.h.
#include <Arduino.h>
#include "config.h"

#define ON_MS  2000UL
#define OFF_MS 3000UL

void setup() {
  pinMode(PUMP_PIN, OUTPUT);
  digitalWrite(PUMP_PIN, PUMP_OFF);
  Serial.begin(9600);
  Serial.println(F("Pump test starting"));
}

void loop() {
  Serial.println(F("Pump ON"));
  digitalWrite(PUMP_PIN, PUMP_ON);
  delay(ON_MS);

  Serial.println(F("Pump OFF"));
  digitalWrite(PUMP_PIN, PUMP_OFF);
  delay(OFF_MS);
}
