#include <ESP8266WiFi.h>

const char* ssid = "shree";

const char* password = "shree1122";
float vout;
float tempc;
float tempf;
int sensor=A0;
WiFiServer server(80);
void setup() {
  Serial.begin(115200);
  delay(10);
  pinMode(sensor,INPUT);
  Serial.println();
  Serial.println();
  Serial.println("Connecting to");
  Serial.println(ssid);
  while(WiFi.status()!= WL_CONNECTED)
  {
    delay(50);
    Serial.print("."); 
  }
   Serial.println("");
   Serial.println("Wifi connected");
   server.begin();
   Serial.println("Server started");
   Serial.println("Use this URL to connect");
   Serial.println("http://");
   Serial.println(WiFi.localIP());       
}

void loop() {
  vout = analogRead(sensor);
  vout=(vout*330)/1023;
  tempc = vout;
  tempf = (vout*1.8)+32;
  Serial.println("in DegreeC=");
  Serial.println(tempc);
  Serial.println("in Fahernheite=");
  Serial.println(tempf);
  WiFiClient client = server.available();
  if(!client)
  {
    return;  
  }
  Serial.println("new client");
  while(!client.available())
  {
    delay(0.5);  
  }
  String request=client.readStringUntil('\r');
  Serial.println(request);
  client.flush();
  client.println("HTTP/1.1 200 OK");
 client.println("Content-Type: text/html"); 
 client.println("");
 client.println("<!DOCTYPE HTML>");
 client.println("<html>");
 client.println("<br><br>");
 client.println("<h3>Temperature in Celcius=");
 client.println("<META HTTP-EQUIV=refresh CONTENT=0.1>");
 client.println(tempc);
 client.println("<br><br>");
 client.println("<h3>Temperature in Fahernheit=");
 client.println(tempf);
 client.println("</html>");
 delay(1);
 client.println("Client disconnected");
 client.println("");

}
