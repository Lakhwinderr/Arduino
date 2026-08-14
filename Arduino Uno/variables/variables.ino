int led = 13;
int delayy = 500;
float pi = 3.141;
char myInitial = 'L'; //remember it has a single quote
String myName = "Lakhwinder Singh"; //and it has a double quote
void setup() {
  // put your setup code here, to run once:
    pinMode(led, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
    digitalWrite(led, HIGH);
    delay(delayy);
    digitalWrite(led, LOW);
    delay(delayy);
}
