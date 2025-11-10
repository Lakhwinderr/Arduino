int orange = 11;
int red = 10;
int orangeVoltage = 100;
int redVoltage = 10;
int orangeDelay = 10;
void setup() {
  // put your setup code here, to run once:
  pinMode(orange, OUTPUT);
  pinMode(red, OUTPUT);

}

void loop() {
  // put your main code here, to run repeatedly:
  //set the voltage to desired using analogWrite();
  for(int i = 0; i < 256; i++){
    analogWrite(orange, i);
    analogWrite(red, 255 - i);
    delay(orangeDelay);
  }
  for(int i = 254; i > -1; i--){
    analogWrite(orange, i);
    analogWrite(red, 254 - i);
    delay(orangeDelay);
  }
  
}
