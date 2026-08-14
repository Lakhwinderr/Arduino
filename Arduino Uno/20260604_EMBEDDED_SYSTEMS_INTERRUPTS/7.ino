// volatile int count = 0;

// void buttonPressed()
// {
//     count++;
// }

// void setup()
// {
//     Serial.begin(9600);

//     pinMode(2, INPUT_PULLUP);

//     attachInterrupt(
//         digitalPinToInterrupt(2),
//         buttonPressed,
//         CHANGE
//     );
// }

// void loop()
// {
//     static int lastCount = -1;

//     if(count != lastCount)
//     {
//         Serial.println(count);
//         lastCount = count;
//     }
// }