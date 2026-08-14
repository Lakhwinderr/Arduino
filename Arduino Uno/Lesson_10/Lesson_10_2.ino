float V1 = 0;
int readPin = A3;
int readVal;
float V2 = 0;
int delayTime = 500;

void setup() {
  // put your setup code here, to run once:
  pinMode(readPin, INPUT);
  Serial.begin(9600);
}


void loop() {
  readVal  = analogRead(readPin);
  V2 = (5.0/1023.0)*readVal;

  V1 = 5.0 - V2;

  Serial.print("V2 (100 ohm): ");
  Serial.print(V2);

  Serial.print("  V1 (330 ohm): ");
  Serial.print(V1);
  Serial.print("  Total V: ");
  Serial.println(V1 + V2);
  delay(delayTime);
}