// Understanding Stepper Motor
#include <Stepper.h>
int stepsPerRevolution = 2048;
int motSpeed = 10; 
int buttonPin = 2;
int readButtonVal = 1;
int oldButtonVal = 1;
bool toggle = false;
Stepper myStepper(stepsPerRevolution, 8, 10, 9, 11);
void setup() {
  // put your setup code here, to run once:
  myStepper.setSpeed(motSpeed);
  Serial.begin(9600);
  pinMode(buttonPin, INPUT);
  digitalWrite(buttonPin, HIGH);
}

void loop() {
  readButtonVal = digitalRead(buttonPin);
  Serial.println(readButtonVal);
  if(readButtonVal == 1 && oldButtonVal == 0){
    toggle = !toggle;
    delay(50);
  }
  oldButtonVal = readButtonVal;

  if(toggle){
    Serial.println("Counterclockwise");
    myStepper.step(-50);
  }else{
    Serial.println("Clockwise");
    myStepper.step(50);

  } 
}
