int cnt = 1;
String str = "The value of cnt is ";
void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  Serial.print(str);
  Serial.print(cnt);
  Serial.println(".");  //see how I have used combination of print and println to print the desired output on the Serial Monitor.
  delay(1000);
  cnt = cnt+1;
}
