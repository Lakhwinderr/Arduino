// controlling BO Motor using TB6612 driver
// TB6612FNG - Motor A

const int PWMA = 9;  // PWM pin (speed)
const int AIN1 = 7;  // Direction
const int AIN2 = 6;  // Direction
const int STBY = 8;  // Standby
void setup() {
  // put your setup code here, to run once:
  pinMode(PWMA, OUTPUT);
  pinMode(AIN1, OUTPUT);
  pinMode(AIN2, OUTPUT);
  pinMode(STBY, OUTPUT);

  digitalWrite(STBY, HIGH);  // Wake up the driver
}

void loop() {
  // put your main code here, to run repeatedly:
  forward();
  delay(1000);

  stopMotor();
  delay(1000);

  backward();
  delay(1000);

  stopMotor();
  delay(1000);
}

void forward() {
  digitalWrite(AIN1, HIGH);
  digitalWrite(AIN2, LOW);
  analogWrite(PWMA, 200);
}

void backward() {
  digitalWrite(AIN1, LOW);
  digitalWrite(AIN2, HIGH);
  analogWrite(PWMA, 200);
}

void stopMotor() {
  analogWrite(PWMA, 0);
}