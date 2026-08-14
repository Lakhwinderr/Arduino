int buzzPin = 9;
int frequency = 0;
int dtMicro = 0;

void setup() {
  pinMode(buzzPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {

  if (Serial.available() > 0) {

    frequency = Serial.parseInt();

    if (frequency > 0) {
      dtMicro = 1000000 / (2 * frequency);
    }
  } 

  if (frequency > 0) {

    digitalWrite(buzzPin, HIGH);
    delayMicroseconds(dtMicro);

    digitalWrite(buzzPin, LOW);
    delayMicroseconds(dtMicro);
  }
}