#include <ESP8266WiFi.h>
#include <ESP8266WebServer.h>
#include "webpageCode.h"

const char* ssid = "shree";
const char* password = "shree1144";

int MLPin1 = 15;
int MLPin2 = 13;
int MRPin3 = 12;
int MRPin4 = 14;


ESP8266WebServer server(80);

void webpage()
{
  server.send(200, "text/html", webpageCode);
}

void setup()
{
  server.on("/", webpage);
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
  server.handleClient();
  WiFiClient client = server.client();

  if (!client)
  {
    return;
  }

  Serial.println("New client");
  while (!client.available())
  {
    delay(0.5);
  }

  // Read the first line of the request
  String request = client.readStringUntil('\r');
  Serial.println(request);
  client.flush();

  if (request.indexOf("/Forward") > 0)
  {
    digitalWrite(MLPin1, LOW);
    digitalWrite(MLPin2, HIGH);
    digitalWrite(MRPin3, LOW);
    digitalWrite(MRPin4, HIGH);
  }
  else if (request.indexOf("/Reverse") > 0)
  {
    digitalWrite(MLPin1, HIGH);
    digitalWrite(MLPin2, LOW);
    digitalWrite(MRPin3, HIGH);
    digitalWrite(MRPin4, LOW);
  }
  else if (request.indexOf("/Left") > 0)
  {
    digitalWrite(MLPin1, LOW);
    digitalWrite(MLPin2, HIGH);
    digitalWrite(MRPin3, LOW);
    digitalWrite(MRPin4, LOW);
  }
  else if (request.indexOf("/Right") > 0)
  {
    digitalWrite(MLPin1, LOW);
    digitalWrite(MLPin2, LOW);
    digitalWrite(MRPin3, LOW);
    digitalWrite(MRPin4, HIGH);
  }
  else if (request.indexOf("/Stop") > 0)
  {
    digitalWrite(MLPin1, LOW);
    digitalWrite(MLPin2, LOW);
    digitalWrite(MRPin3, LOW);
    digitalWrite(MRPin4, LOW);
  }

  Serial.println("Client disconnected");
  Serial.println("");

  // Read the speed value from the user (0-255)
  Serial.println("Enter motor speed (0-255):");
  while (Serial.available() == 0)
  {
    // Wait for user input
  }
  int speed = Serial.parseInt();  // Read the user input as an integer

  // Make sure the speed is within the valid range
  speed = constrain(speed, 0, 255);

  // Set the motor speed using PWM
  analogWrite(MLPin1, speed);

  delay(1000);  // Delay for 1 second
}
