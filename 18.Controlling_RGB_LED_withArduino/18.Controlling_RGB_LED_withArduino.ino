int redPin = 11; 
int greenPin = 10;
int bluePin  = 9;
int br = 115200;
int dt = 20;
void setup() {
  // put your setup code here, to run once:
  Serial.begin(br);
  pinMode(redPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
  pinMode(bluePin, OUTPUT);
}

void loop() {
  // Fade from Red → Green
  fadeColor(255, 0, 0,   0, 255, 0);

  // Fade from Green → Blue
  fadeColor(0, 255, 0,   0, 0, 255);

  // Fade from Blue → Red
  fadeColor(0, 0, 255,   255, 0, 0);
}

void fadeColor(int r1, int g1, int b1, int r2, int g2, int b2) {
  int steps = 255;
  for (int i = 0; i <= steps; i++) {
    int redVal   = r1 + ((r2 - r1) * i / steps);
    int greenVal = g1 + ((g2 - g1) * i / steps);
    int blueVal  = b1 + ((b2 - b1) * i / steps);
    
    setColor(redVal, greenVal, blueVal);
    delay(dt);  // adjust speed of fade
  }
}

int newR;
int newG;
int newB;
void setColor(int red, int green, int blue) {
  // Because it’s common anode, we invert the values
  newR = (255 - red) * .05;
  newG = (255 - green) * .05;
  newB = (255 - blue) * .05;
  Serial.print(newR);
  Serial.print(", ");
  Serial.print(newG);
  Serial.print(", ");
  Serial.println(newB);
  analogWrite(redPin, 255 - newR);
  analogWrite(greenPin, 255 - newG);
  analogWrite(bluePin, 255 - newB);
  // analogWrite(redPin, 255 - red);
  // analogWrite(greenPin, 255 - green);
  // analogWrite(bluePin, 255 - blue);
}
