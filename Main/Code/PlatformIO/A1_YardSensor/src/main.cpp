#include <Arduino.h>
#include "MyConfig.h"

uint8_t SS_PIN[8] = {SS1_PIN, SS2_PIN, SS3_PIN, SS4_PIN, SS5_PIN, SS6_PIN, SS7_PIN, SS8_PIN};

void setup()
{
  Serial.begin(115200);
  Serial.println(" Name : " + String(PROJECT_NAME));
  Serial.println(" Version : " + String(PROJECT_VERSION));

  for (int i = 0; i < 8; i++)
  {
    pinMode(SS_PIN[i], INPUT);
  }
}

void loop()
{
  Serial.print("SS States:");
  for (int i = 0; i < 8; i++)
  {
    Serial.print(" | " + String(digitalRead(SS_PIN[i])));
  }
  Serial.println(" |");
  delay(500);
}
