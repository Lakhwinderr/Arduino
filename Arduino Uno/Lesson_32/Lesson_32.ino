// Understanding and Using Joysticks  
int XPin = A0;
int YPin = A1;
int SPin = 2;
int XVal;
int YVal;
int SVal;
int dt = 100;
void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(SPin, INPUT);
  digitalWrite(SPin, HIGH); //to avoid the pull up or pull down resistor
}

void loop() {
  // put your main code here, to run repeatedly:
  SVal = digitalRead(SPin);
  XVal = analogRead(XPin);
  YVal = analogRead(YVal);
  Serial.print("XVal: ");
  Serial.print(XVal);
  Serial.print("  YVal: ");
  Serial.print(YVal);
  Serial.print("  SVal: ");
  Serial.println(SVal);
  delay(dt);
}
