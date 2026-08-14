#include <Servo.h>
Servo myServo;
const int servoPin = 11;
int dt = 20;
int angle = 0;
int step = 1;

const int trigPin = 9;
const int echoPin = 10;


long distance;


void setup() {
  // put your setup code here, to run once:
  myServo.attach(servoPin);
  myServo.write(0);

  // ultarsonic sensor setup
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  // move the servo to an angle
  myServo.write(angle);
  delay(dt);
  //we measure the distance
  distance = measureDistance();
  if (angle % 10 == 0) {
    Serial.print("Angle: ");
    Serial.print(angle);
    Serial.print("  Distance: ");
    Serial.print(distance);
    Serial.println(" cm");
  }


  angle += step;

  if (angle >= 180 || angle <= 0) {
    delay(100);
    step = -step;  // Reverse direction
  }
}


long measureDistance() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  // Send a 10 µs pulse
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);


  // Measure how long ECHO stays HIGH
  long duration = pulseIn(echoPin, HIGH);

  // Convert time to distance (cm)
  long distance = duration * 0.0343 / 2;

  return distance;
}
