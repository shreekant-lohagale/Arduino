int ledPin1 = 5;
int ledPin2 = 4;
int ledPin3 = 0;
int ledPin4 = 2;
int ledPin5 = 14;
int ledPin6 = 12;
void setup() {
  Serial.begin(115200);

delay(10);

pinMode(ledPin1, OUTPUT);
digitalWrite(ledPin1, HIGH);

pinMode(ledPin2, OUTPUT);
digitalWrite(ledPin2, HIGH);

pinMode(ledPin3, OUTPUT);
digitalWrite(ledPin3, HIGH);

pinMode(ledPin4, OUTPUT);
digitalWrite(ledPin4, HIGH);

pinMode(ledPin5, OUTPUT);
digitalWrite(ledPin5, HIGH);

pinMode(ledPin6, OUTPUT);
digitalWrite(ledPin6, HIGH);

}

void loop() {
 digitalWrite(ledPin1,LOW);
  digitalWrite(ledPin2,LOW);
  digitalWrite(ledPin3,LOW);
  digitalWrite(ledPin4,LOW);
  digitalWrite(ledPin5,LOW);
  digitalWrite(ledPin6,LOW);

delay(1000);
  digitalWrite(ledPin1,HIGH);
  digitalWrite(ledPin2,HIGH);
  digitalWrite(ledPin3,HIGH);
  digitalWrite(ledPin4,HIGH);
  digitalWrite(ledPin5,HIGH);
  digitalWrite(ledPin6,HIGH);
  delay(2000);

   digitalWrite(ledPin1,HIGH);
  delay(1000);
   digitalWrite(ledPin1,LOW);

  digitalWrite(ledPin2,HIGH);
  delay(1000);
     digitalWrite(ledPin2,LOW);

  digitalWrite(ledPin3,HIGH);
  delay(1000);
     digitalWrite(ledPin3,LOW);

  digitalWrite(ledPin4,HIGH);
  delay(1000);
     digitalWrite(ledPin4,LOW);

     
  digitalWrite(ledPin5,HIGH);
  delay(1000);
     digitalWrite(ledPin5,LOW);

     
  digitalWrite(ledPin6,HIGH);
  delay(1000);
     digitalWrite(ledPin6,LOW);

       delay(2000);

     digitalWrite(ledPin1,LOW);
  delay(1000);
   digitalWrite(ledPin1,HIGH);

  digitalWrite(ledPin2,LOW);
  delay(1000);
     digitalWrite(ledPin2,HIGH);

  digitalWrite(ledPin3,LOW);
  delay(1000);
     digitalWrite(ledPin3,HIGH);

  digitalWrite(ledPin4,LOW);
delay(1000);
     digitalWrite(ledPin4,HIGH);

       digitalWrite(ledPin5,LOW);
delay(1000);
     digitalWrite(ledPin5,HIGH);

       digitalWrite(ledPin6,LOW);
delay(1000);
     digitalWrite(ledPin6,HIGH);

delay(2000);

digitalWrite(ledPin1,HIGH);
  digitalWrite(ledPin2,HIGH);
  digitalWrite(ledPin3,HIGH);
  digitalWrite(ledPin4,HIGH);
  digitalWrite(ledPin5,HIGH);
  digitalWrite(ledPin6,LOW);

delay(2000);

digitalWrite(ledPin1,LOW);
  digitalWrite(ledPin2,LOW);
  digitalWrite(ledPin3,LOW);
  digitalWrite(ledPin4,LOW);
  digitalWrite(ledPin5,LOW);
  digitalWrite(ledPin6,HIGH);

}
