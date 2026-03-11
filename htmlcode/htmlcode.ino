#include <ESP8266WiFi.h>

const char* ssid = "shree";

const char* password = "shree1122";

int ledPin1 = 5;
int ledPin2 = 4;
int ledPin3 = 0;
int ledPin4 = 2;
int ledPin5 = 14;


WiFiServer server(80);
void setup()

{

Serial.begin(115200);

delay(10);

pinMode(ledPin1, OUTPUT);
digitalWrite(ledPin1, LOW);

pinMode(ledPin2, OUTPUT);
digitalWrite(ledPin2, LOW);

pinMode(ledPin3, OUTPUT);
digitalWrite(ledPin3, LOW);

pinMode(ledPin4, OUTPUT);
digitalWrite(ledPin4, LOW);

pinMode(ledPin5, OUTPUT);
digitalWrite(ledPin5, LOW);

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
if(request.indexOf("/ON1")>0)
{
  digitalWrite(ledPin1,LOW);
}
if(request.indexOf("/OFF1")>0)
{
   digitalWrite(ledPin1,HIGH);
}
if(request.indexOf("/ON2")>0)
{
  digitalWrite(ledPin2,LOW);
}
if(request.indexOf("/OFF2")>0)
{
   digitalWrite(ledPin2,HIGH);
}
if(request.indexOf("/ON3")>0)
{
  digitalWrite(ledPin3,LOW);
}
if(request.indexOf("/OFF3")>0)
{
   digitalWrite(ledPin3,HIGH);
}
if(request.indexOf("/ON4")>0)
{
  digitalWrite(ledPin4,LOW);
}
if(request.indexOf("/OFF4")>0)
{
   digitalWrite(ledPin4,HIGH);
}
if(request.indexOf("/ON5")>0)
{
  digitalWrite(ledPin5,LOW);
}
if(request.indexOf("/OFF5")>0)
{
   digitalWrite(ledPin5,HIGH);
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
client.println("<center><a href=\"/ON1\"\"><button style=\"border-color:blue;color:white\"><button>TurnOn1 </button></a><a href=\"/OFF1\"\"><button style=\"border-color:blue;color:white\"><button>TurnOff1 </button></center></a><br />");
client.println("<center><a href=\"/ON2\"\"><button style=\"border-color:blue;color:white\"><button>TurnOn2 </button></a><a href=\"/OFF2\"\"><button style=\"border-color:blue;color:white\"><button>TurnOff2 </button></center></a><br />");
client.println("<center><a href=\"/ON3\"\"><button style=\"border-color:blue;color:white\"><button>TurnOn3 </button></a><a href=\"/OFF3\"\"><button style=\"border-color:blue;color:white\"><button>TurnOff3 </button></center></a><br />");
client.println("<center><a href=\"/ON4\"\"><button style=\"border-color:blue;color:white\"><button>TurnOn4 </button></a><a href=\"/OFF4\"\"><button style=\"border-color:blue;color:white\"><button>TurnOff4 </button></center></a><br />");
client.println("<center><a href=\"/ON5\"\"><button style=\"border-color:blue;color:white\"><button>TurnOn5 </button></a><a href=\"/OFF5\"\"><button style=\"border-color:blue;color:white\"><button>TurnOff5 </button></center></a><br />");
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
