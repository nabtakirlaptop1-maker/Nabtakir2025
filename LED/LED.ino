#define LED_B 7
#define LED_R 9

void setup() {
  pinMode(LED_B, OUTPUT);
  pinMode(LED_R, OUTPUT);
}

void loop() {
  digitalWrite(LED_R, HIGH); // turn red LED on
  digitalWrite(LED_B, LOW);  // turn blue LED off
  delay(500);

  digitalWrite(LED_R, LOW);  // turn red LED off
  digitalWrite(LED_B, HIGH); // turn blue LED on
  delay(500);
}
