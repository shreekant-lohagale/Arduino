const int sensor = A0;
float temp;
float f;
float c;
float R;

float vout;

void setup() {
pinMode(sensor,INPUT);
Serial.begin(9600);
delay(500);
}

void loop() {
  vout=analogRead(sensor);
  vout=(vout*330)/1023;
  temp=vout;
  
  f = temp * 33.8;
  c = temp * 273.15;
  R = f+459.67;
  
  Serial.print("in DegreeC=");
  Serial.print(temp); 
  Serial.print("\n");
  
   Serial.print("in Fahrenheit = ");
   Serial.print(f);
    Serial.print("\n");
    
   Serial.print("in Celsius = ");
   Serial.print(c);
    Serial.print("\n");
    
   Serial.print("in Rankine = ");
   Serial.print(R);
  Serial.print("\n");
  delay(1000);
  }
