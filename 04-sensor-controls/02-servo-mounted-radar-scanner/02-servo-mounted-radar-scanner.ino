#include <Servo.h>

const int trigPin = 7;
const int echoPin = 8;
const int servoPin = 9;

Servo myServo;

long readDistCm() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  long duration = pulseIn(echoPin, HIGH, 30000);
  if (duration == 0) {
    return -1; // No echo received within timeout (~5 m)
  }
  return (long)(duration * 0.0343 / 2.0 + 0.5); // Rounded cm
}

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  digitalWrite(trigPin, LOW);

  myServo.attach(servoPin);
  Serial.begin(9600);
}

void loop() {
  for (int angle = 15; angle <= 165; angle += 15) {
    myServo.write(angle);
    delay(800);

    long dist = readDistCm();
    if (dist > 0) {
      Serial.print(angle);
      Serial.print(",");
      Serial.println(dist);
    }
  }

  for (int angle = 150; angle >= 15; angle -= 15) {
    myServo.write(angle);
    delay(800);

    long dist = readDistCm();
    if (dist > 0) {
      Serial.print(angle);
      Serial.print(",");
      Serial.println(dist);
    }
  }
}
