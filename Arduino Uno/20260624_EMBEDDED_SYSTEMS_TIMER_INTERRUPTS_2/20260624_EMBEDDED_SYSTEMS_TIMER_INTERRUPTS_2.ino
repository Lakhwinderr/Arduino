// TINY SCHEDULER USING TIMER INTERRUPTS
// #include <avr/interrupt.h>
// volatile bool tick = false; //use volatile for variables that are use in ISR 
// int ledOnCounter = 0;
// int ledOffCounter = 0;
// bool led = false;
// int messageCounter = 0;
// int sensorCounter = 0;
// void setup() {
//   // put your setup code here, to run once:
//   Serial.begin(9600);

//   TCCR1A = 0;
//   TCCR1B = 0;

//   TCNT1 = 0;
//   TCCR1B |= (1 << CS12) | (1 << CS10);  //PRESCALAR 1024
//   TIMSK1 |= (1 << OCIE1A);              // ENABLED THE INTERRUPT

//   OCR1A = 15624;
//   TCCR1B |= (1 << WGM12);  //CLEAR TIMER ON COMPAR MATCH - CTC
//   sei();
// }

// ISR(TIMER1_COMPA_vect) {
//   tick = true;
// }

// void loop() {
//   // put your main code here, to run repeatedly:
//   if (tick) {
//     tick = false;
//     if(!led){
//       ledOnCounter++;
//     }else{
//       ledOffCounter++;
//     }
    
//     messageCounter++;
//     sensorCounter++;
//     Serial.println("Tick..");
//   }
//   if(ledOnCounter >= 5){
//     Serial.println("LED ON");
//     ledOnCounter = 0;
//     led = true;
//   }
//   if(ledOffCounter >= 2){
//     Serial.println("LED OFF");
//     ledOffCounter = 0;
//     led = false;
//   }
//   // if(messageCounter >= 10){
//   //   Serial.println("Message on door");
//   //   messageCounter = 0;
//   // }
//   // if(sensorCounter >= 2){
//   //   Serial.println("Sensor Recieved some value");
//   //   sensorCounter = 0;
//   // }
// }


// improved code

// TINY SCHEDULER USING TIMER INTERRUPTS
#include <avr/interrupt.h>
volatile bool tick = false; //use volatile for variables that are use in ISR 
int stateCounter = 0;
bool ledState = false;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);

  TCCR1A = 0;
  TCCR1B = 0;

  TCNT1 = 0;
  TCCR1B |= (1 << CS12) | (1 << CS10);  //PRESCALAR 1024
  TIMSK1 |= (1 << OCIE1A);              // ENABLED THE INTERRUPT

  OCR1A = 15624;
  TCCR1B |= (1 << WGM12);  //CLEAR TIMER ON COMPAR MATCH - CTC
  sei();
}

ISR(TIMER1_COMPA_vect) {
  tick = true;
}

void loop() {
  // put your main code here, to run repeatedly:
  if (tick) {
    tick = false;
    stateCounter++;
    Serial.println("Tick..");
  }
  if(!ledState){
    if(stateCounter >= 5){
      Serial.println("LED ON");
      stateCounter = 0;
      ledState = true;
    }
  }
  if(ledState){
    if(stateCounter >= 2){
      Serial.println("LED OFF");
      stateCounter = 0;
      ledState = false;
    }
  }
  
}

