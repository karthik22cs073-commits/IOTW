

void setup() {
  Serial.begin(9600);
  pinMode(5,OUTPUT);
  pinMode(A0,INPUT);
  pinMode(7,OUTPUT);
}

void loop(){

float var=analogRead(A0);
Serial.println(var);
  if(var>500){
  digitalWrite(5,HIGH);
  }else{
     digitalWrite(5,LOW);
  }
  if(var>700){
    digitalWrite(7,HIGH);
  }
  else{

    digitalWrite(7,LOW);
  }
}

 
