// Using Tilt Switches
int tiltPin = 8;
int dt = 100;
int switchVal;
int greenPin = 9;
int redPin = 10;
void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(tiltPin, INPUT);
  pinMode(redPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  switchVal = digitalRead(tiltPin);
  Serial.println(switchVal);
  if(switchVal == 0){
    digitalWrite(greenPin, HIGH);
    digitalWrite(redPin, LOW);
  }else if(switchVal == 1){
    digitalWrite(greenPin, LOW);
    digitalWrite(redPin, HIGH);
  }
  delay(dt);
}
