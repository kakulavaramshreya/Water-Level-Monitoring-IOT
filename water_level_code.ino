// Water Level Monitoring System Using IoT
// Sensor: Ultrasonic HC-SR04 + NodeMCU / Arduino
#define TRIG_PIN 9
#define LED_PIN 13
#define BUZZER_PIN 12
void setup() {
  Serial.begin(9600);
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(LED_PIN, OUTPUT);
  pinMode(BUZZER_PIN, OUTPUT);
}
void loop() {
  // Distance measure cheyyadam
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  long duration = pulseIn(8, HIGH);
  int distance = duration * 0.034 / 2;
  int waterLevel = 100 - distance; // Tank lo water %
  Serial.print("Water Level: ");
  Serial.print(waterLevel);
  Serial.println("%");
  // Level 90% crossed Motor OFF + Alert
  if (waterLevel >= 90) {
    digitalWrite(LED_PIN, HIGH);
    digitalWrite(BUZZER_PIN, HIGH);
    Serial.println("ALERT: Tank Full! Motor OFF");
  } else {
    digitalWrite(LED_PIN, LOW);
    digitalWrite(BUZZER_PIN, LOW);
  }
  delay(1000);
}
