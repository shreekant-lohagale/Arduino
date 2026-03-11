
void setup() {
Serial.begin(9600);
delay(500);

}

void loop() {
  
int i = 10;
Serial.print("i=");
Serial.print(i);
delay(2000);
Serial.print("\n");
}
