#include <ESP8266WiFi.h>
#include <ESP8266HTTPClient.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#define trigPin 3 //Sensor Echo pin connected to Arduino pin 13
#define echoPin 2

// Update HOST URL here

#define HOST "sensordb00.000webhostapp.com"          // Enter HOST URL without "http:// "  and "/" at the end of URL

#define WIFI_SSID "Divesh"            // WIFI SSID here                                   
#define WIFI_PASSWORD "Divesh009"        // WIFI password here

// Declare global variables which will be uploaded to server

int val = 1;
int val2 = 99;

String sendval, sendval2, postData;


void setup() {

     
Serial.begin(115200); 
Serial.println("Communication Started \n\n");  
delay(1000);
  

pinMode(LED_BUILTIN, OUTPUT);     // initialize built in led on the board
 


WiFi.mode(WIFI_STA);           
WiFi.begin(WIFI_SSID, WIFI_PASSWORD);                                     //try to connect with wifi
Serial.print("Connecting to ");
Serial.print(WIFI_SSID);
while (WiFi.status() != WL_CONNECTED) 
{ Serial.print(".");
    delay(500); }

Serial.println();
Serial.print("Connected to ");
Serial.println(WIFI_SSID);
Serial.print("IP Address is : ");
Serial.println(WiFi.localIP());    //print local IP address

delay(30);
}



void loop() { 

HTTPClient http;    // http object of clas HTTPClient
WiFiClient wclient; // wclient object of clas HTTPClient    


// Convert integer variables to string
sendval = String(val);  
sendval2 = String(val2);   

 
postData = "sendval=" + sendval + "&sendval2=" + sendval2;

// We can post values to PHP files as  example.com/dbwrite.php?name1=val1&name2=val2&name3=val3
// Hence created variable postDAta and stored our variables in it in desired format
// For more detials, refer:- https://www.tutorialspoint.com/php/php_get_post.htm

// Update Host URL here:-  
  
http.begin(wclient, "http://sensordb00.000webhostapp.com/dbwrite.php");              // Connect to host where MySQL databse is hosted
http.addHeader("Content-Type", "application/x-www-form-urlencoded");            //Specify content-type header

  
 
int httpCode = http.POST(postData);   // Send POST request to php file and store server response code in variable named httpCode
Serial.println("Values are, sendval = " + sendval + " and sendval2 = "+sendval2 );


// if connection eatablished then do this
if (httpCode == 200) { Serial.println("Values uploaded successfully."); Serial.println(httpCode); 
String webpage = http.getString();    // Get html webpage output and store it in a string
Serial.println(webpage + "\n"); 
}

// if failed to connect then return and restart

else { 
  Serial.println(httpCode); 
  Serial.println("Failed to upload values. \n"); 
  http.end(); 
  return; }


delay(3000); 
digitalWrite(LED_BUILTIN, LOW);
delay(3000);
digitalWrite(LED_BUILTIN, HIGH);

val+=1; val2+=10; // Incrementing value of variables

//Tech Trends Shameer
//Visitor Counter


const int buzzerPin = 7; // Buzzer pin
const int resetButtonPin = 4;//Sensor Trip pin connected to Arduino pin 12
//Create Liquid Crystal Object called LCD
LiquidCrystal_I2C lcd(0x27, 16, 2);
int counter = 0;
int currentState1 = 0;
int previousState1 = 0;


void setup()
{
// Initialize the LCD
lcd.begin(16,2); 
lcd.backlight();//Tell Arduino to start your 16 column 2 row LCD
//Serial.begin (9600);
pinMode(trigPin, OUTPUT);
pinMode(echoPin, INPUT);
pinMode(buzzerPin, OUTPUT);
  pinMode(resetButtonPin, INPUT_PULLUP);
}

void loop()
{

  if (digitalRead(resetButtonPin) == LOW)
  {
     counter = 0;
    lcd.setCursor(14, 1);
    lcd.print(counter);
    tone(buzzerPin, 1000, 100);
    delay(1000);
   }
  lcd.setCursor(0, 0); //Set cursor to first column of first row
  lcd.print("Pushup counter: ");

  long duration, distance;
  digitalWrite(trigPin, LOW); 
  delayMicroseconds(2); 
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10); 
  digitalWrite(trigPin, LOW);
  duration = pulseIn(echoPin, HIGH);
  distance = (duration/2) / 29.1;
  if (distance <= 15)
  {
    currentState1 = 1;
  }
  else 
  {
   currentState1 = 0;
  }
  delay(100);
  if(currentState1 != previousState1)
  {
     if(currentState1 == 1)
    {
    counter = counter + 1;
    }
    lcd.setCursor(14, 1);
    lcd.print(counter);
    tone(buzzerPin, 1000, 100);
      delay(1000);
  }


delay(1000);

 
}
}







