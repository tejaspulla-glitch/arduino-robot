int redPin = 10;
int potPin = A2;
int potVal;
int writeVal;
int br = 9600;

void setup()
{
  pinMode(potPin, INPUT);
  pinMode(redPin,OUTPUT);
  Serial.begin(9600);
}

void loop()
{
  potVal = analogRead(potPin);
  writeVal = pow(2, potVal/127.875) - 1;
  analogWrite(redPin,writeVal);
  Serial.print(potVal);
  Serial.print(" ");
  Serial.println(writeVal);
}
