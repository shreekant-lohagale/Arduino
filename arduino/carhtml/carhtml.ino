#include <ESP8266WiFi.h>
#include <ESP8266WebServer.h>
const char* ssid = "shree";

const char* password = "shree1144";

int MLPin1 = 15;
int MLPin2 = 13;
int MRPin3 = 12;
int MRPin4 = 14;


WiFiServer server(80);
void setup()

{

Serial.begin(115200);

delay(10);

pinMode(MLPin1, OUTPUT);
pinMode(MLPin2, OUTPUT);
pinMode(MRPin3, OUTPUT);
pinMode(MRPin4, OUTPUT);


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
if(request.indexOf("/Forward")>0)
{
  digitalWrite(MLPin1, LOW);
  digitalWrite(MLPin2, HIGH);
  digitalWrite(MRPin3, LOW);
  digitalWrite(MRPin4, HIGH);
}

if(request.indexOf("/Reverse")>0)
{
  digitalWrite(MLPin1, HIGH);
  digitalWrite(MLPin2, LOW);
  digitalWrite(MRPin3, HIGH);
  digitalWrite(MRPin4, LOW);
}
if(request.indexOf("/Left")>0)
{
  digitalWrite(MLPin1, LOW);
  digitalWrite(MLPin2, HIGH);
  digitalWrite(MRPin3, LOW);
  digitalWrite(MRPin4, LOW);
}
if(request.indexOf("/Right")>0)
{
  digitalWrite(MLPin1, LOW);
  digitalWrite(MLPin2, LOW);
  digitalWrite(MRPin3, LOW);
  digitalWrite(MRPin4, HIGH);
}
if(request.indexOf("/Stop")>0)
{
  digitalWrite(MLPin1, LOW);
  digitalWrite(MLPin2, LOW);
  digitalWrite(MRPin3, LOW);
  digitalWrite(MRPin4, LOW);
}


client.println("HTTP/1.1 200 OK");
client.println("Content-Type: text/html"); 
client.println("");
client.println("<!DOCTYPE HTML>");
client.println("<html>");

client.println("<br><br>"); 
client.println("<h1><u><center><font color=\"red\">REMOTE CONTROL DEVICE</center></u></h1>");
client.println("<a href=\"/Forward\"\"><center><button style='border-color:black;'> FORWARD </button></center></a><br /><br />"); 
client.println("<a href=\"/Stop\"\"><center><button style='border-color:black;'> STOP </button></center></a><br /><br />"); 
client.println("<a href=\"/Reverse\"\"><center><button style='border-color:black;'> REVERSE </button></center></a>");
client.println("<a href=\"/Left\"\"><center><button style='border-color:black; position:absolute; left:300px; top:180px;'> LEFT </button></center></a>"); 
client.println("<a href=\"/Right\"\"><center><button style='border-color:black; position:absolute; left:800px; top:180px;'> RIGHT </button></center></a><br />");
client.println("<body style='background-color: black;'>");

Serial.println("Client disonnected");

Serial.println("");
}
