int readVoltage;
int readPin = A1;
int delayTime = 500;
float V2 = 0;
int redPin = 9;
int yellowPin = 10;
int greenPin = 11;
void setup() {
  // put your setup code here, to run once:
  pinMode(A1, INPUT);
  pinMode(redPin, OUTPUT);
  pinMode(yellowPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  readVoltage = analogRead(A1);
  V2 = (5./1023.)*readVoltage;
  Serial.println(V2);

  if(V2 > 4.0){
    analogWrite(redPin, 20);
    //  digitalWrite(redPin, LOW);
     digitalWrite(yellowPin, LOW);
    digitalWrite(greenPin, LOW);
  }
  if(V2 < 4.0 && V2 > 3.0){
    digitalWrite(yellowPin, HIGH);
     digitalWrite(redPin, LOW);
  // digitalWrite(yellowPin, LOW);
  digitalWrite(greenPin, LOW);
  }
  if(V2 < 3.0){
    // digitalWrite(greenPin, HIGH);
    analogWrite(greenPin, 10);
     digitalWrite(redPin, LOW);
  digitalWrite(yellowPin, LOW);
  // digitalWrite(greenPin, LOW);
  }
  delay(delayTime);
}
