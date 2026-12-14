const int MQ3_PIN = A0;
const int MQ135_PIN = A1;
const int BUZZER_PIN = 3;
const int THRESHOLD = 400;  // raw ADC value (0-1023), not ppm

void setup() {
  Serial.begin(9600);
  pinMode(BUZZER_PIN, OUTPUT);
}

void loop() {
  int mq3 = analogRead(MQ3_PIN);
  int mq135 = analogRead(MQ135_PIN);

  Serial.print("MQ-3: ");
  Serial.print(mq3);
  Serial.print("  MQ-135: ");
  Serial.println(mq135);

  if (mq3 > THRESHOLD || mq135 > THRESHOLD) {
    tone(BUZZER_PIN, 2000);
  } else {
    noTone(BUZZER_PIN);
  }

  delay(200);
}
