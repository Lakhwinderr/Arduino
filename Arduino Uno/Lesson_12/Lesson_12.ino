int readVoltage;
int readPin = A1;
int delayTime = 500;
float V2 = 0;
void setup() {
  // put your setup code here, to run once:
  pinMode(A1, INPUT);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  readVoltage = analogRead(A1);
  V2 = (5./1023.)*readVoltage;
  Serial.println(V2);
  delay(delayTime);
}
