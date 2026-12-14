// Reconstructed from the project report (pages 3–4), not the original sketch.
// Library initialization compatibility and hardware behavior are unverified.
#define CUSTOM_SETTINGS
#define INCLUDE_GAMEPAD_MODULE
#include <Dabble.h>
#include <SoftwareSerial.h>

SoftwareSerial bluetooth(2, 3);
const int m1 = 12, m2 = 13, m3 = 11, m4 = 10;
bool Up = false, Down = false, Left = false, Right = false;

void moveForward() { digitalWrite(m1, LOW); digitalWrite(m2, HIGH); digitalWrite(m3, LOW); digitalWrite(m4, HIGH); }
void moveBackward() { digitalWrite(m1, HIGH); digitalWrite(m2, LOW); digitalWrite(m3, HIGH); digitalWrite(m4, LOW); }
void turnLeft() { digitalWrite(m1, LOW); digitalWrite(m2, HIGH); digitalWrite(m3, HIGH); digitalWrite(m4, LOW); }
void turnRight() { digitalWrite(m1, HIGH); digitalWrite(m2, LOW); digitalWrite(m3, LOW); digitalWrite(m4, HIGH); }
void stop() { digitalWrite(m1, LOW); digitalWrite(m2, LOW); digitalWrite(m3, LOW); digitalWrite(m4, LOW); }

void setup() {
  pinMode(m1, OUTPUT); pinMode(m2, OUTPUT);
  pinMode(m3, OUTPUT); pinMode(m4, OUTPUT);
  stop(); // Explicit startup idle added during reconstruction.
  bluetooth.begin(9600);
  Serial.begin(9600);
  Dabble.begin(bluetooth); // As shown in report; check installed library API.
}

void loop() {
  Dabble.processInput();
  bool isUpPressed = GamePad.isUpPressed();
  bool isDownPressed = GamePad.isDownPressed();
  bool isLeftPressed = GamePad.isLeftPressed();
  bool isRightPressed = GamePad.isRightPressed();
  if (isUpPressed && !Up) { Serial.println("UP"); moveForward(); }
  if (isDownPressed && !Down) { Serial.println("DOWN"); moveBackward(); }
  if (isLeftPressed && !Left) { Serial.println("LEFT"); turnLeft(); }
  if (isRightPressed && !Right) { Serial.println("RIGHT"); turnRight(); }
  if (!isUpPressed && Up) { Serial.println("STOP UP"); stop(); }
  if (!isDownPressed && Down) { Serial.println("STOP DOWN"); stop(); }
  if (!isLeftPressed && Left) { Serial.println("STOP LEFT"); stop(); }
  if (!isRightPressed && Right) { Serial.println("STOP RIGHT"); stop(); }
  Up = isUpPressed;
  Down = isDownPressed;
  Left = isLeftPressed;
  Right = isRightPressed;
}
