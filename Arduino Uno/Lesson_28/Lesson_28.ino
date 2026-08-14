// Using Push Button as a Toggle Switch
// bool toggleButton = false;
int buttonPin = 12;
int readVal;
int lastVal = 1;
int dt = 100;
bool toggle = false;
int ledPin = 8;
void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(buttonPin, INPUT);
  pinMode(ledPin, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  /* 
   use shift + alt + A to add this multiline comment
   pseudocode - 
   recieve the input
   if input is changed at least once -- set the switch to on
   i may hold, so need a while loop till i hold the while loop executes,and a variable changes inside that(toggles)
   */
  // readVal = digitalRead(buttonPin);
  // while(readVal == 0){
  //   toggle = 1;
  //   readVal = digitalRead(buttonPin);
  // }
  // if(toggle == 1){
  //   toggleButton = !toggleButton;
  // }
  // Serial.println(toggleButton);
  // if(toggleButton){
  //   digitalWrite(ledPin,HIGH);
  // }else{
  //   digitalWrite(ledPin, LOW);
  // }
  // toggle = 0;
  // delay(dt);

  readVal = digitalRead(buttonPin);
  if (readVal == 0 && lastVal == 1) {
    toggle = !toggle;
    delay(50);  /* debounce is added to ignore the electrical noise in the signal
     (the contacts inside the switch may turn on and off multiple times very quickly before actual contact happens)
     */
  }
  lastVal = readVal;
  digitalWrite(ledPin, toggle);
  delay(dt);
}
