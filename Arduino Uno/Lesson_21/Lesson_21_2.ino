int redPin = 9;
int greenPin = 10;
int bluePin = 11;

int dt = 10;

void setup() {

  pinMode(redPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
  pinMode(bluePin, OUTPUT);

}

void loop() {

  // RED -> YELLOW
  for(int i = 0; i <= 255; i++) {
    turnLED(255, i, 0);
    delay(dt);
  }

  // YELLOW -> GREEN
  for(int i = 255; i >= 0; i--) {
    turnLED(i, 255, 0);
    delay(dt);
  }

  // GREEN -> CYAN
  for(int i = 0; i <= 255; i++) {
    turnLED(0, 255, i);
    delay(dt);
  }

  // CYAN -> BLUE
  for(int i = 255; i >= 0; i--) {
    turnLED(0, i, 255);
    delay(dt);
  }

  // BLUE -> MAGENTA
  for(int i = 0; i <= 255; i++) {
    turnLED(i, 0, 255);
    delay(dt);
  }

  // MAGENTA -> RED
  for(int i = 255; i >= 0; i--) {
    turnLED(255, 0, i);
    delay(dt);
  }

}


void turnLED(int redVal, int greenVal, int blueVal) {

  analogWrite(redPin, 255 - redVal);
  analogWrite(greenPin, 255 - greenVal);
  analogWrite(bluePin, 255 - blueVal);

}