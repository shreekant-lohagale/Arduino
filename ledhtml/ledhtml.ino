#include <ESP8266WiFi.h>

const char* ssid = "shree";

const char* password = "shree1122";

int ledPin1 = 5;
int ledPin2 = 4;
int ledPin3 = 0;
int ledPin4 = 2;
int ledPin5 = 14;
int ledPin6 = 12;



WiFiServer server(80);
void setup()

{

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

// Connect to WiFi network

Serial.println();

Serial.println();

Serial.print("Connecting to ");
Serial.println(ssid);
WiFi.begin(ssid, password);

while (WiFi.status() != WL_CONNECTED)

{

delay(50);

Serial.print(".");

}

Serial.println("");

Serial.println("WiFi connected");

// Start the server

server.begin();

Serial.println("Server started");

Serial.print("Use this URL to connect: ");

Serial.print("http://");

Serial.print(WiFi.localIP());

}

void loop()

{


WiFiClient client = server.available();

if (!client)

{

return;
}

Serial.println("new client"); 
while(!client.available())

{
  delay(0.5);
}



// Read the first line of the request

String request = client.readStringUntil('\r');
Serial.println(request); 
client.flush();
if(request.indexOf("/C1")>0)
{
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

}

if(request.indexOf("/R2")>0)
{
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

  digitalWrite(ledPin1,HIGH);
  digitalWrite(ledPin2,HIGH);
  digitalWrite(ledPin3,HIGH);
  digitalWrite(ledPin4,HIGH);
  digitalWrite(ledPin5,HIGH);
  digitalWrite(ledPin6,HIGH);

}

if(request.indexOf("/OUTER3")>0)
{
  digitalWrite(ledPin1,LOW);
  digitalWrite(ledPin2,LOW);
  digitalWrite(ledPin3,LOW);
  digitalWrite(ledPin4,LOW);
  digitalWrite(ledPin5,LOW);
  digitalWrite(ledPin6,HIGH);
}

if(request.indexOf("/INER4")>0)
{
  digitalWrite(ledPin1,HIGH);
  digitalWrite(ledPin2,HIGH);
  digitalWrite(ledPin3,HIGH);
  digitalWrite(ledPin4,HIGH);
  digitalWrite(ledPin5,HIGH);
  digitalWrite(ledPin6,LOW);

}

client.println("HTTP/1.1 200 OK");
client.println("Content-Type: text/html"); 
client.println("");
client.println("<!DOCTYPE HTML>");
client.println("<html>");
client.println("<head>");
client.println(" <style>"); 

client.println(" </style>");
client.println("</head>");
 
client.println("<body align=\"center\">"); 
client.println("<center><a href=\"/C1\"\"><center><button style='border-color:white; position:absolute; left:500px; top:180px;'><button>C1 </button></a>");
client.println("<center><a href=\"/R2\"\"><center><button style='border-color:white; position:absolute; left:350px; top:180px;'><button>R2 </button></a>");
client.println("<center><a href=\"/OUTER3\"\"><center><button style='border-color:white; position:absolute; left:400px; top:180px;'><button>OUTER3 </button></a>");
client.println("<center><a href=\"/INER4\"\"><center><button style='border-color:white; position:absolute; left:250px; top:180px;'><button>INER4 </button></a>");
client.println("<body style='background-color: black;'>");
//client.println(""); 
//
//client.println(""); 
//client.println("");
//
//client.println(""); 
//client.println("");
//
//client.println(""); 
//client.println("");
//
//client.println(""); 
//client.println("");
//<p align="center"></p>
client.println("</body>");

client.println("</html>");

delay(1);

Serial.println("Client disonnected");

Serial.println("");
}
