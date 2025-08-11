// C++ code
//


int buttonState = 0;

void setup()
{
  pinMode(2, INPUT);
  pinMode(3, OUTPUT);
}

void loop()
{
  
  buttonState = digitalRead(2);
  
 
  if (buttonState == HIGH) {
    
    digitalWrite(3, HIGH);
  } else {
    
    digitalWrite(3, LOW);
  }
  delay(10);
}