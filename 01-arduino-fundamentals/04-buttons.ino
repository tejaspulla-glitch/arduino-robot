int butPin = 2;
int butVal;
int br= 9060;
int dt = 50;
int redPin = 7;
int butValOld = 0;
int LEDstate = 1;

void setup()
{
  pinMode(butPin, INPUT);
  pinMode(redPin, OUTPUT);
  Serial.begin(br);
}

void loop()
{
  butVal = digitalRead(butPin);
  if (butValOld == 0 && butVal ==1){
    
    if (LEDstate == 0){
      digitalWrite(redPin, HIGH);
    }
    
    if (LEDstate == 1){
      digitalWrite(redPin, LOW);
    }
    LEDstate = !LEDstate;
  }
  butValOld = butVal;
  delay(dt);
}
