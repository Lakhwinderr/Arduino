#include <Keypad.h>
#include <string.h>

char arr[5] = "";
int i = 0;

const byte ROWS = 4;
const byte COLS = 4;

int ledPin = 13;

char keys[ROWS][COLS] = {
  { '1', '2', '3', 'A' },
  { '4', '5', '6', 'B' },
  { '7', '8', '9', 'C' },
  { '*', '0', '#', 'D' }
};

byte rowPins[ROWS] = { 9, 8, 7, 6 };
byte colPins[COLS] = { 5, 4, 3, 2 };

Keypad keypad = Keypad(makeKeymap(keys), rowPins, colPins, ROWS, COLS);

void setup() {
  Serial.begin(9600);
  pinMode(ledPin, OUTPUT);
}

void loop() {
  char key = keypad.getKey();

  if (key) {
    // CLEAR BUTTON
    if (key == '*') {

      if (i > 0) {
        Serial.println();
        Serial.println("CLEARED");

        i = 0;
        arr[0] = '\0';
      }
    }

    // ENTER BUTTON
    else if (key == '#') {
      if (i == 4) {
        if (strcmp(arr, "0000") == 0) {
          Serial.println("ACCESS GRANTED");

          digitalWrite(ledPin, HIGH);
          delay(1000);
          digitalWrite(ledPin, LOW);
        } else {
          Serial.println("WRONG PASSWORD");
        }
      } else {
        Serial.println("ENTER 4 DIGITS");
      }

      i = 0;
      arr[0] = '\0';
    }

    // DIGIT KEYS
    else if (key >= '0' && key <= '9') {
      if (i < 4) {
        arr[i] = key;
        arr[i + 1] = '\0';

        Serial.print('*');

        i++;

        if (i == 4) {
          Serial.println();
          Serial.println("Press #");
        }
      }
    }
  }
}