int greenPin = 13;
int bluePin = 12;
int yellowPin = 11;
int br = 9600;
String userInput;
String ques = "Which color bulb?";

void setup()
{
  pinMode(greenPin, OUTPUT);
  pinMode(bluePin, OUTPUT);
  pinMode(yellowPin, OUTPUT);
  Serial.begin(br);
}

void loop()
{
  Serial.print(ques);
  while(Serial.available()==0){
    
  }
  userInput = Serial.readString();
  userInput.toLowerCase();
  Serial.print(" ");
  Serial.println(userInput);
  if (userInput == "green"){
    digitalWrite(greenPin,HIGH);
    digitalWrite(bluePin,LOW);
    digitalWrite(yellowPin,LOW);
  }
  
  if (userInput == "blue"){
    digitalWrite(greenPin,LOW);
    digitalWrite(bluePin,HIGH);
    digitalWrite(yellowPin,LOW);
  }
  
  if (userInput == "yellow"){
    digitalWrite(greenPin,LOW);
    digitalWrite(bluePin,LOW);
    digitalWrite(yellowPin,HIGH);
  }
}
