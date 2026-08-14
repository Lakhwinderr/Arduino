const int relayPin = 7;

void setup() {
  pinMode(relayPin, OUTPUT);
}

void loop() {
  digitalWrite(relayPin, LOW);   // Relay ON (usually)
  delay(1000);
  digitalWrite(relayPin, HIGH);  // Relay OFF
  delay(1000);
}