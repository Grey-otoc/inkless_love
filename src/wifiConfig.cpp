#include <WiFiS3.h>
#include "wifiConfig.h"

const char* WIFI_SSID {""}; //input SSID and password
const char* WIFI_PASSWORD {""};

bool connectToWifi() {
  Serial.print("Connecting to ");
  Serial.println(WIFI_SSID);

  WiFi.disconnect(); //clear old state
  delay(1000);

  WiFi.begin(WIFI_SSID, WIFI_PASSWORD); //connect

  int attempt = 0;
  while (WiFi.status() != WL_CONNECTED && attempt < 20) {
    delay(500);
    Serial.print(".");
    attempt++;
  }

  if (WiFi.status() == WL_CONNECTED) {
    Serial.println("\n✅ Connected to WiFi!");
    Serial.print("IP Address: ");
    Serial.println(WiFi.localIP());

    Serial.print("Signal Strength (RSSI): ");
    Serial.println(WiFi.RSSI());

    uint8_t mac[6];
    WiFi.macAddress(mac);
    Serial.print("MAC Address: ");
    for (int i = 0; i < 6; i++) {
      if (mac[i] < 16) Serial.print("0");
      Serial.print(mac[i], HEX);
      if (i < 5) Serial.print(":");
    }
    Serial.println();

    return true;
  } else {
    Serial.println("\n❌ Failed to connect to WiFi.\n");

    return false;
  }
}