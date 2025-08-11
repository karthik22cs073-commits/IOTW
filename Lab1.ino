// C++ code
//
void setup()
{
  pinMode(2, OUTPUT);
  pinMode(3, OUTPUT);
  pinMode(4, OUTPUT);
  pinMode(5, OUTPUT);
  pinMode(6, OUTPUT);
}

int leds[]={3,2,4,5,6};

void loop()
{ 
  for (int i = 0; i < 5; i++) { 
    digitalWrite(leds[i], HIGH); 
    delay(1000);  
    digitalWrite(leds[i], LOW);   
    delay(1000);
  }
    for(int i=3;i>0;i--){
      digitalWrite(leds[i], HIGH); 
    delay(3000);  
    digitalWrite(leds[i], LOW);   
    delay(1000);
  }
}