// Calculating the area of the circle;
int radius = 0;
float area = 0;
float pi = 3.14;
void setup() {
  // put your setup code here, to run once:
   Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  Serial.println("Please enter the radius of the circle: ");
  while(Serial.available() == 0){

  }
  radius = Serial.parseInt();
  Serial.print("The area of the circle with radius ");
  Serial.print(radius);
  Serial.print(" is ");
  area = pi * radius * radius; 
  Serial.println(area);
}
