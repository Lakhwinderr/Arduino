// Understanding For Loops 
int redPin = 10;
int yellowPin = 11;
int yellowBlink = 4;
int redBlink = 2;
int dt = 50;

void setup() {
  // put your setup code here, to run once:
  pinMode(redPin, OUTPUT);
  pinMode(yellowPin, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  for(int i = 0; i < yellowBlink ; i++){
    digitalWrite(yellowPin, HIGH);
    delay(dt);
    digitalWrite(yellowPin, LOW);
    delay(dt);
  }

  for(int i = 0; i < redBlink ; i++){
    digitalWrite(redPin, HIGH);
    delay(dt);
    digitalWrite(redPin, LOW);
    delay(dt);
  }
}
