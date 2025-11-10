int butPin = 2;
int br = 9600;
int butVal;
int dt = 50;
int ledSwitch = 0;
int ledPin = 4;
int butPressed = 0;
void setup() {
  // put your setup code here, to run once:
  pinMode(butPin, INPUT);
  Serial.begin(br);
  pinMode(ledPin,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  butVal = digitalRead(butPin);
  Serial.println(butVal);
  butPressed = 0;
  
  // if(butVal == 0){
  //   digitalWrite(ledPin, HIGH);
  // }else{
  //   digitalWrite(ledPin, LOW);
  // }
  while(butVal == 0){
    if(ledSwitch == 1){
    digitalWrite(ledPin, HIGH);
  }else{
    digitalWrite(ledPin, LOW);
  }
  butPressed = 1;
    butVal = digitalRead(butPin);
  }
  
  if(butPressed == 1){
    if(ledSwitch == 0){
      ledSwitch = 1;
    }else{
      ledSwitch = 0;
    }
  }

  
  delay(dt);
}
