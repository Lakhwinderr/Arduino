int red = 13;
int green = 12;
int waitRed = 300;
int waitGreen = 700;
void setup() {
  // put your setup code here, to run once:
    pinMode(red, OUTPUT);
    pinMode(green, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
    for(int i = 0; i < 5; i++){
      digitalWrite(red, HIGH);
      delay(waitRed);
      digitalWrite(red, LOW);
      delay(waitRed);
    }
    digitalWrite(red, LOW);
    for(int i = 0; i < 5; i++){
      digitalWrite(green, HIGH);
      delay(waitGreen);
      digitalWrite(green, LOW);
      delay(waitGreen);
    }
    
}
