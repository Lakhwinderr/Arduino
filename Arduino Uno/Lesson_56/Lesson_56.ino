float sinVal;
float cosVal;
float angle;
void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  for(angle = 0; angle <= 2*3.14; angle += 0.01){
    sinVal = sin(angle);
    cosVal = cos(angle)*2;
    Serial.print(-1);
    Serial.print(",");
    Serial.print(sinVal);
    Serial.print(",");
    Serial.print(cosVal);
    Serial.print(",");
    Serial.println(1);
    delay(100);
  }
  // delay(1000);
}
