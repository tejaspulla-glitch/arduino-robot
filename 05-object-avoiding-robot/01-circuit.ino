#include <Servo.h>

int rightCRot = 13;
int rightARot = 12;
int leftCRot = 7;
int leftARot = 6;

int echoPin = 10;
int trigPin = 9;
int servoPin = 5;

Servo myServo;
int angle;

int safeDist = 25;
int stopDist = 15;

void setup()
{
  pinMode(leftCRot, OUTPUT);
  pinMode(leftARot, OUTPUT);
  pinMode(rightCRot, OUTPUT);
  pinMode(rightARot, OUTPUT);
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  myServo.attach(servoPin);
  Serial.begin(9600);
}

void loop()
{
  myServo.write(90);
  delay(100);
  long frontDist = readDistCm();
  
  if (frontDist > safeDist){
    goForward();
  }
  else{
    stopMotors();
    delay(1000);
    
    if (frontDist < stopDist){
      goBack();
      delay(1000);
      stopMotors();
    }
    
    long leftDist = lookAtAngle(150);
    long rightDist = lookAtAngle(30);
    myServo.write(90);
    delay(1000);
    
    if (leftDist > rightDist && leftDist > stopDist){
      turnLeft();
      delay(450);
    }
    else if (rightDist > leftDist && rightDist > stopDist){
      turnRight();
      delay(450);
    }
    else{
      goBack();
      delay(450);
      turnRight();
      delay(450);
    }
    stopMotors();
    delay(150);
    
  }
}

long readDistCm() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  long duration = pulseIn(echoPin, HIGH, 30000);
  if (duration == 0) {
    return -1;
  }
  return (long)(duration * 0.0343 / 2.0 + 0.5);
}

long lookAtAngle(int angle)
{
  myServo.write(angle);
  delay(1000);
  long dist = readDistCm();
  return dist;
}

void goForward()
{
  digitalWrite(leftCRot, HIGH);
  digitalWrite(leftARot, LOW);
  digitalWrite(rightCRot, HIGH);
  digitalWrite(rightARot, LOW);
}

void goBack()
{
  digitalWrite(leftCRot, LOW);
  digitalWrite(leftARot, HIGH);
  digitalWrite(rightCRot, LOW);
  digitalWrite(rightARot, HIGH);
}

void turnLeft()
{
  digitalWrite(leftCRot, LOW);
  digitalWrite(leftARot, HIGH);
  digitalWrite(rightCRot, HIGH);
  digitalWrite(rightARot, LOW);
}

void turnRight()
{
  digitalWrite(leftCRot, HIGH);
  digitalWrite(leftARot, LOW);
  digitalWrite(rightCRot, LOW);
  digitalWrite(rightARot, HIGH);
}

void stopMotors()
{
  digitalWrite(leftCRot, LOW);
  digitalWrite(leftARot, LOW);
  digitalWrite(rightCRot, LOW);
  digitalWrite(rightARot, LOW);
}
