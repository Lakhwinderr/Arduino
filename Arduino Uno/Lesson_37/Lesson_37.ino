// Understanding How to Control DC Motors in Projects
int STBY = 7;

int AIN1 = 8;
int AIN2 = 9;

int PWMA = 10;
int mSpeed = 50;

void setup() {
  pinMode(STBY, OUTPUT);
  pinMode(AIN1, OUTPUT);
  pinMode(AIN2, OUTPUT);
  pinMode(PWMA, OUTPUT);

  digitalWrite(STBY, HIGH);
  Serial.begin(9600);
}

void loop() {

  if (Serial.available() > 0) {
    mSpeed = Serial.parseInt();
    mSpeed = constrain(mSpeed, 0, 255);
    Serial.print("Motor Speed = ");
    Serial.println(mSpeed);
  }



  digitalWrite(AIN1, HIGH);
  digitalWrite(AIN2, LOW);
  // giving motor a kick
  if (mSpeed > 0) {
    analogWrite(PWMA, 255);
    delay(10);
  }
  analogWrite(PWMA, mSpeed);
  delay(1000);
}