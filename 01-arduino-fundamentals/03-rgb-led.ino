int redPin = 13;
int bluePin = 12;
int greenPin = 11;
String ques = "How many blinks?";
int userBlink;
int i;
int delayS = 150;
int delayL = 1000;

void setup()
{
  pinMode(redPin, OUTPUT);
  pinMode(bluePin, OUTPUT);
  pinMode(greenPin, OUTPUT);
  Serial.begin(9600);
}

void loop()
{
  Serial.println(ques);
  while (Serial.available()==0){
  }
  userBlink = Serial.parseInt();
  Serial.println(userBlink);
  i = 1;
  while (i<=userBlink){
    digitalWrite(redPin,HIGH);
    digitalWrite(bluePin,LOW);
    digitalWrite(greenPin,LOW);
    delay(delayS);
    digitalWrite(redPin,LOW);
    digitalWrite(bluePin,LOW);
    digitalWrite(greenPin,LOW);
    delay(delayS);
    
    digitalWrite(redPin,LOW);
    digitalWrite(bluePin,HIGH);
    digitalWrite(greenPin,LOW);
    delay(delayS);
    digitalWrite(redPin,LOW);
    digitalWrite(bluePin,LOW);
    digitalWrite(greenPin,LOW);
    delay(delayS);
    
    digitalWrite(redPin,LOW);
    digitalWrite(bluePin,LOW);
    digitalWrite(greenPin,HIGH);
    delay(delayS);
    digitalWrite(redPin,LOW);
    digitalWrite(bluePin,LOW);
    digitalWrite(greenPin,LOW);
    delay(delayL);
    i = i+1;
  }
  while(1==1){}
}
