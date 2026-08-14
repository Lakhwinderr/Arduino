String led;
int redPin = 8;
int greenPin = 9;
int bluePin = 10;

void setup(){
  pinMode(redPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
  pinMode(bluePin, OUTPUT);
  Serial.begin(9600);
}

void loop(){
  
  Serial.println("Enter the led color: ");
  while(Serial.available() == 0){

  }
  led = Serial.readString();
  digitalWrite(redPin, LOW);
  digitalWrite(bluePin, LOW);
  digitalWrite(greenPin, LOW);
  if(led == "red"){
    digitalWrite(redPin, HIGH);
  }
  if(led == "blue"){
    digitalWrite(bluePin, HIGH);
  }
  if(led == "green"){
    digitalWrite(greenPin, HIGH);
  }
}