int redBut = 13;
int redPin = 4;
int redButValOld = 1;
int redButVal;
int redLedState = 0;

int greenBut = 12;
int greenPin = 2;
int greenButValOld = 1;
int greenButVal;
int greenLedState = 0;

int blueBut = 11;
int bluePin = 3;
int blueButValOld = 1;
int blueButVal;
int blueLedState = 0;

int br = 9060;
int dt =100;

void setup()
{
  pinMode(redBut,INPUT);
  pinMode(greenBut,INPUT);
  pinMode(blueBut,INPUT);
  pinMode(redPin,OUTPUT);
  pinMode(greenPin,OUTPUT);
  pinMode(bluePin,OUTPUT);
  Serial.begin(br);
}

void loop()
{
  redButVal = digitalRead(redBut);
  greenButVal = digitalRead(greenBut);
  blueButVal = digitalRead(blueBut);
  
  if (redButVal == 0 && redButValOld == 1){
    if (redLedState == 1){
      digitalWrite(redPin, LOW);
    }
    if (redLedState == 0){
      digitalWrite(redPin, HIGH);
    }
    redLedState = !redLedState;
  }
  
  if (greenButVal == 0 && greenButValOld == 1){
    if (greenLedState == 1){
      digitalWrite(greenPin, LOW);
    }
    if (greenLedState == 0){
      digitalWrite(greenPin, HIGH);
    }
    greenLedState = !greenLedState;
  }
  
  if (blueButVal == 0 && blueButValOld == 1){
    if (blueLedState == 1){
      digitalWrite(bluePin, LOW);
    }
    if (blueLedState == 0){
      digitalWrite(bluePin, HIGH);
    }
    blueLedState = !blueLedState;
  }
    
  redButValOld = redButVal;
  greenButValOld = greenButVal;
  blueButValOld = blueButVal;
  delay(dt);
}
