void setup() {
  // put your setup code here, to run once:
  pinMode(13, OUTPUT);
  pinMode(12, OUTPUT);
  pinMode(11, OUTPUT);
  pinMode(10, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  for(int i = 0; i < 4; i++){
    digitalWrite(13 - i, HIGH);
    digitalWrite(13 - i, HIGH);
    delay(100);
    digitalWrite(13 - i, LOW);
  }
  for(int i = 0; i < 4; i++){
    digitalWrite(13 - i, LOW);
    delay(100);
  }

  
}
