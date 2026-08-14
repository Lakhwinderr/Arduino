// Understanding Photoresistors and Photo Detectors
int readPin = A0;
int readVal;
int redPin = 9;
int greenPin = 8;

int dt = 50;
void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(redPin, OUTPUT);
  pinMode(greenPin, OUTPUT);

}

void loop() {
  // put your main code here, to run repeatedly:
  readVal = analogRead(readPin);
  Serial.println(readVal);
  
  //>400  <200
  if(readVal > 400){
    digitalWrite(greenPin, HIGH);
    digitalWrite(redPin, LOW);
  }else if(readVal < 200){
      digitalWrite(greenPin, LOW);
    digitalWrite(redPin, HIGH);
  }
  delay(dt);
}
  