int led=7;
int Sensor=A0;
void setup() {
  pinMode(Sensor,INPUT);
  pinMode(led,OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int data=analogRead(Sensor);
  Serial.println(data);
  delay(200);
  if(data>1010){
  digitalWrite(led,1);
  
  }
  else {
    digitalWrite(led,0);
  }
}
