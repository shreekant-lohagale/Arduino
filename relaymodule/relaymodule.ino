int dc1 = 13;
int dc2 = 15;
int buz;
void setup() {
  pinMode(dc1,OUTPUT);
  pinMode(dc2,OUTPUT);
  pinMode(buz,OUTPUT);
}

void loop() {
    digitalWrite(buz,LOW);

  digitalWrite(dc1,LOW);
  digitalWrite(dc2,LOW);
  delay(5000);
  digitalWrite(dc2,HIGH);
  digitalWrite(dc1,LOW);
  delay(5000);
  
    digitalWrite(dc1,HIGH);

  digitalWrite(dc1,HIGH);
  digitalWrite(dc2,HIGH);
  delay(5000);
  digitalWrite(dc1,HIGH);
  digitalWrite(dc2,LOW);
  delay(5000); 
}
