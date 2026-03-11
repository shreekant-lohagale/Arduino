#include "DHT.h"
#define DHTPIN 4
#define DHTTYPE DHT11
DHT dht(DHTPIN,DHTTYPE);

void setup() {
  Serial.begin(9600);
  Serial.setTimeout(2000);
  while(!Serial){}
  dht.begin();
  Serial.println("Device Started");
  Serial.println("----------------------------------------------");
  Serial.println("Running DHT!");
  Serial.println("----------------------------------------------");
}

void loop() {
 float h = dht.readHumidity();
 float t = dht.readTemperature();
 Serial.println("Humidity");
 Serial.println(h);
 Serial.println("%\t");
 Serial.println("Temperature:");
 Serial.println(t);
 Serial.println("*C");
 delay(1000);
}
