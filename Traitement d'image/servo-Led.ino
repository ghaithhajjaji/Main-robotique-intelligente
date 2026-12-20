#include <Servo.h>

#define numOfValsRec 5
#define digitsPerValRec 1

int valsRec[numOfValsRec];
int stringLength = numOfValsRec * digitsPerValRec + 1;
int counter = 0;
bool counterStart = false;
String RecievedString;

Servo servoThumb;
Servo servoIndex;
Servo servoMiddle;
Servo servoRing;
Servo servoPinky;

// LED pins
const int ledThumb = 2;
const int ledIndex = 3;
const int ledMiddle = 4;
const int ledRing = 5;
const int ledPinky = 6;

void setup() {
  Serial.begin(9600);
  servoThumb.attach(7);
  servoIndex.attach(8);
  servoMiddle.attach(9);
  servoRing.attach(10);
  servoPinky.attach(11);

  // Set LED pins as outputs
  pinMode(ledThumb, OUTPUT);
  pinMode(ledIndex, OUTPUT);
  pinMode(ledMiddle, OUTPUT);
  pinMode(ledRing, OUTPUT);
  pinMode(ledPinky, OUTPUT);
}

void recieveData() {
  while (Serial.available()) {
    char c = Serial.read();
    if (c == '$') {
      counterStart = true;
      RecievedString = "";
      counter = 0;
    }

    if (counterStart) {
      if (counter < stringLength) {
        RecievedString += c;
        counter++;
      }
      if (counter >= stringLength) {
        for (int i = 0; i < numOfValsRec; i++) {
          valsRec[i] = RecievedString.substring(i + 1, i + 2).toInt();
        }
        counterStart = false;
      }
    }
  }
}

void loop() {
  recieveData();

  // Inverted logic: 0 = ON (180°), 1 = OFF (0°)
  bool thumbOn = valsRec[0] == 0;
  bool indexOn = valsRec[1] == 0;
  bool middleOn = valsRec[2] == 0;
  bool ringOn = valsRec[3] == 0;
  bool pinkyOn = valsRec[4] == 0;

  servoThumb.write(thumbOn ? 180 : 0);
  servoIndex.write(indexOn ? 180 : 0);
  servoMiddle.write(middleOn ? 180 : 0);
  servoRing.write(ringOn ? 180 : 0);
  servoPinky.write(pinkyOn ? 180 : 0);

  digitalWrite(ledThumb, thumbOn ? HIGH : LOW);
  digitalWrite(ledIndex, indexOn ? HIGH : LOW);
  digitalWrite(ledMiddle, middleOn ? HIGH : LOW);
  digitalWrite(ledRing, ringOn ? HIGH : LOW);
  digitalWrite(ledPinky, pinkyOn ? HIGH : LOW);
}
