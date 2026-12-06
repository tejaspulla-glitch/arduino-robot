int trigPin = 3;
int echoPin = 4;
int pingTime;
int distance;

void setup()
{
  pinMode(trigPin,OUTPUT);
  pinMode(echoPin,INPUT);
  Serial.begin(9600);
}

void loop()
{
  digitalWrite(trigPin, LOW);
  delayMicroseconds (2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(8);
  digitalWrite(trigPin, LOW);
  
  pingTime = pulseIn(echoPin, HIGH);
  distance = .0134492 * pingTime / 2;
  Serial.println(distance);
  delay(200);
}
