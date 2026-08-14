// Understanding and Using Active Buzzers
// Here we utilize while loop  and potentiometer
int buzzerPin  = 8;
int potPin = A0;
int potVal = 0;
void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(buzzerPin, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  potVal = analogRead(potPin);
  Serial.println(potVal);


  while(potVal > 1000){
    digitalWrite(buzzerPin, HIGH);
    potVal = analogRead(potPin);
  }
  digitalWrite(buzzerPin, LOW);
  
}
