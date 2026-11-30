int clockRot = 13;
int antiRot = 8;
int clockBut = 2;
int antiBut = 3;

int clockRead;
int clockReadOld = 0;
int clockReadState = 0;

int antiRead;
int antiReadOld = 0;
int antiReadState = 0;

int potPin = A0;
int potVal;
int speedPin = 11;
int speed;

void setup()
{
  pinMode(clockRot, OUTPUT);
  pinMode(antiRot, OUTPUT);
  pinMode(clockBut, INPUT_PULLUP);
  pinMode(antiBut, INPUT_PULLUP);
}

void loop()
{
  clockRead = digitalRead(clockBut);
  antiRead = digitalRead(antiBut);
  potVal = analogRead(potPin);
  
  speed = (255./1023.) * potVal;
  analogWrite(speedPin,speed);
 
  if (clockRead == 0 && clockReadOld == 1){
    if (clockReadState == 1){
    	digitalWrite(clockRot, LOW);
  	}
 	if (clockReadState == 0){
   		digitalWrite(clockRot,HIGH);
 	}
    clockReadState = !clockReadState;
  }
  
  if (antiRead == 0 && antiReadOld == 1){
    if (antiReadState == 1){
		digitalWrite(antiRot,LOW);
	}
	if (antiReadState == 0){
		digitalWrite(antiRot,HIGH);
	}
    antiReadState = !antiReadState;
  }
  clockReadOld = clockRead;
  antiReadOld = antiRead;
}
