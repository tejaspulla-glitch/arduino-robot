#include <Servo.h>

int servoPin = 9;
int br = 9060;
int dt = 50;
Servo myServo;
int i;
int potPin = A2;
int servoAngle;

void setup()
{
  Serial.begin(br);
  myServo.attach(servoPin);
  pinMode (potPin, INPUT);
}

void loop()
{
  servoAngle = (180./1023.) * analogRead(potPin);
  myServo.write(servoAngle);
  delay(dt);
}
