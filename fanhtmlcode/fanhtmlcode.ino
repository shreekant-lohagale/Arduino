#include <ESP8266WiFi.h>

const char* ssid = "shree";

const char* password = "shree1122";

int fan1 = 5;
int fan2 = 4;


WiFiServer server(80);
void setup()

{

Serial.begin(115200);

delay(10);

pinMode(fan1, OUTPUT);

pinMode(fan2, OUTPUT);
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
  digitalWrite(fan1,LOW);
  digitalWrite(fan2,LOW);
    delay(5000);

}
if(request.indexOf("/OFF1")>0)
{
   digitalWrite(fan1,HIGH);
   digitalWrite(fan1,HIGH);
     delay(5000);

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

client.println("<body style='background-color: black;'>");

client.println("</body>");

client.println("</html>");

delay(1);

Serial.println("Client disonnected");

Serial.println("");
}
