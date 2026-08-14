// Measuring Distance With HC-SR04 Ultrasonic Sensor
int trigPin = 9;
int echoPin = 8;
int pingTravelTime;
float distance; 
void setup() {
  // put your setup code here, to run once:
  pinMode(echoPin, INPUT);
  pinMode(trigPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(trigPin,LOW);
  delayMicroseconds(10);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);
  
  pingTravelTime = pulseIn(echoPin, HIGH);
  distance =  pingTravelTime * 0.034 / 2;
  Serial.println(distance);
  delay(500); //delay of 50 between the next trigger is considered good.
  

}
