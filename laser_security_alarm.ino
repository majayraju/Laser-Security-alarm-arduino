/*
  Project: Laser Security Alarm System Using Arduino UNO

  Connections described in the project report:
  - LDR module OUT  -> Arduino digital pin D3
  - Buzzer (+)      -> Arduino digital pin D5
  - Buzzer (-)      -> GND
  - LDR module VCC  -> 5V
  - LDR module GND  -> GND
  - Laser module    -> powered separately as described by the project circuit

  Reported sensor behaviour:
  - Laser beam on LDR: D3 reads HIGH, buzzer OFF
  - Laser beam blocked: D3 reads LOW, buzzer ON
*/

const int LDR_PIN = 3;
const int BUZZER_PIN = 5;

void setup() {
  pinMode(LDR_PIN, INPUT);
  pinMode(BUZZER_PIN, OUTPUT);

  digitalWrite(BUZZER_PIN, LOW);  // Keep alarm OFF at startup
}

void loop() {
  int ldrState = digitalRead(LDR_PIN);

  if (ldrState == LOW) {
    // Laser beam is interrupted
    digitalWrite(BUZZER_PIN, HIGH);
  } else {
    // Laser beam is reaching the LDR
    digitalWrite(BUZZER_PIN, LOW);
  }
}
