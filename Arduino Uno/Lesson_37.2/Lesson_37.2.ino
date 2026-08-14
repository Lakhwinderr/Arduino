// Understanding How to Control DC Motors in Projects
// We used L293D Motor Driver Board in this project
int motorPin1 = 11;
int motorPin2 = 10;
int ENA = 9;
int motorSpeed = 0;
void setup() {
  // put your setup code here, to run once:
  pinMode(motorPin1, OUTPUT);
  pinMode(motorPin2, OUTPUT);
  pinMode(ENA, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:

  digitalWrite(motorPin1, LOW);
  digitalWrite(motorPin2, HIGH);
  //add a kick
  // analogWrite(ENA, 255);
  // delay(50);
  analogWrite(ENA, motorSpeed);
  // delay(5000);
  // analogWrite(ENA, 0);
}
