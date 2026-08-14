// // // Understanding HC-05 bluetooth module
// #include <SoftwareSerial.h>

// SoftwareSerial BT(10, 11);

// void setup()
// {
//   Serial.begin(9600);
//   BT.begin(9600);

//   Serial.println("Bluetooth Ready");
// }

// void loop()
// {
//   if (BT.available())
//   {
//     char c = BT.read();

//     Serial.print("Received: ");
//     Serial.println(c);
//   }
// }