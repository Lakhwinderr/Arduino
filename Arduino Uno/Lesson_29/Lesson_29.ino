//Using Push Button to create Dimmable Light
int pushPin1 = 3;
int pushPin2 = 4;
int ledPin = 9;
int readVal1;
int readVal2;
int dt = 100;
int brightness = 0;
int buzzPin = 8;
void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(ledPin, OUTPUT);
  pinMode(pushPin1, INPUT);
  pinMode(pushPin2, INPUT);
  pinMode(buzzPin, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  readVal1 = digitalRead(pushPin1);
  readVal2 = digitalRead(pushPin2);

  Serial.print("Left Push Button: ");
  Serial.print(readVal1);
  Serial.print(" Right Push Button: ");
  Serial.println(readVal2);
  
  if(readVal1 == 1){
    brightness += 5;
  }
  if(readVal2 == 1){
    brightness -= 5;
  }
  if(brightness > 150){
    brightness = 150;
    beep();
  }
  if(brightness < 0){
    brightness = 0;
    beep();
  }
  Serial.println(brightness);
  analogWrite(ledPin, brightness); 

  delay(dt);
}

void beep(){
  digitalWrite(buzzPin, HIGH);
  delay(200);
  digitalWrite(buzzPin, LOW);
}