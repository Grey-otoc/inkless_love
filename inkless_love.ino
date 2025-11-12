#include <Firebase.h>
#include "ledMapping.h"
#include "PrintFormatter.h"
#include <SoftwareSerial.h>
#include <Serial.h>
#include "wifiConfig.h"
#include <WiFiS3.h>

constexpr int RX {10}; //RX from printer plugs into 11 on Arduino
constexpr int TX {11}; //TX from printer plugs into 10 on Arduino
SoftwareSerial mySerial(RX, TX); 

const String FIREBASE_URL {""}; //input firebase
Firebase fb(FIREBASE_URL);

bool wasConnected {false}; //track whether wifi connection was ever established
int connectionAttempts {0};

void setup()
{
  mySerial.begin(9600);  
  Serial.begin(9600);
  setupLedMatrix();
  connectToWifi();
}

void loop() {
  if (WiFi.status() == WL_CONNECTED) {
    wasConnected {true};
    connectionAttempts {0};

    String msg {""};  
    int status {fb.getString("/message", msg)};
    String msg {fb.getString("/message")}; //read string from Firebase path "/message"

    if (status == 0 && msg != "null") {
      Serial.print("Firebase message: ");
      Serial.println(msg);
      printFormattedMessage(msg, mySerial);
      fb.remove("/message");
    } else {
      Serial.println("No message found :(");
    }

    delay(5000); //check for messages every 5 seconds
  } else {
    if (wasConnected) {
      Serial.println("WiFi disconnected, attempting to reconnect...");
      wasConnected {false};
      blinkConnectionAttemptLed();
      connectToWifi();
      connectionAttempts++;
    } else if (connectionAttempts > 10) {
      Serial.println("WiFi attempted to connect 10 times, ceasing attempts to connect.");
      while(true) {}
    } else {
      Serial.println("Attempting to connect...");
      blinkConnectionAttemptLed();
      connectToWifi();
      connectionAttempts++;
    }
  }
}

