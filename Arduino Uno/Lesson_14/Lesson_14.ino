//Dimmable LED Project
int ledPin = 11;
int potPin = A1;
int potVal = 0;
int ledVal = 0;
int dt  = 500;
void setup() {
  // put your setup code here, to run once:
  pinMode(11 ,OUTPUT);
  // pinMode(A1, INPUT); do not need
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  potVal = analogRead(potPin);
  ledVal = (255./1023)*potVal;
  Serial.println(ledVal);
  analogWrite(ledPin, ledVal);

}
