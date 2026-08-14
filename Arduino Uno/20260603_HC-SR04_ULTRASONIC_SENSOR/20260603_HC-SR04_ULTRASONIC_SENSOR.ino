  // 20260603 HC-SR04 ULTRASONIC SENSOR
  float distance = 0;
  long pingTravelTime = 0;
  int dt = 25;
  int trigPin = 6;
  int echoPin = 7;
  void setup() {
    // put your setup code here, to run once:
    pinMode(trigPin, OUTPUT);
    pinMode(echoPin, INPUT);
    Serial.begin(9600);
  }

  void loop() {
    // put your main code here, to run repeatedly:
    digitalWrite(trigPin, LOW);
    delayMicroseconds(2);
    digitalWrite(trigPin, HIGH);
    delayMicroseconds(10);
    digitalWrite(trigPin, LOW);

    pingTravelTime = pulseIn(echoPin, HIGH, 30000);
    if (pingTravelTime == 0) {
      Serial.println("No echo");
    } else {
      distance = (pingTravelTime * 0.0343) / 2;
      Serial.print(0); 
      Serial.print(",");
      Serial.print(distance);
      Serial.print(",");
      Serial.println(100);  //printed 0 and other value (100) to get a nice serial plotter
      // Serial.println(" cm");
      // showMessage(distance);
      
    }

    delay(dt);
  }

  void showMessage(float distance) {
    if (distance > 50) {
      Serial.println("SAFE");
    } else if (distance >= 20) {
      Serial.println("CAUTION");

    } else {
      Serial.println("STOP");
    }
  }
