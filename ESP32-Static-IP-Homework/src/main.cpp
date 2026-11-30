#include <Arduino.h>
#include <WiFi.h>

// Wi-Fi credentials (Wokwi simulated network)
const char* wifiSsid = "Wokwi-GUEST";
const char* wifiPassword = "";

// Static IP network configuration
IPAddress staticIp(192, 168, 1, 200);
IPAddress gatewayIp(192, 168, 1, 1);
IPAddress subnetMask(255, 255, 255, 0);
IPAddress primaryDns(8, 8, 8, 8);
IPAddress secondaryDns(8, 8, 4, 4); // Optional

void printNetworkDetails() {
  Serial.println("WiFi Connected Successfully!");
  Serial.println("Network Configuration:");
  Serial.print("IP Address: ");
  Serial.println(WiFi.localIP());
  Serial.print("Gateway: ");
  Serial.println(WiFi.gatewayIP());
  Serial.print("Subnet Mask: ");
  Serial.println(WiFi.subnetMask());
  Serial.print("Primary DNS: ");
  Serial.println(WiFi.dnsIP(0));
  if (WiFi.dnsIP(1) != INADDR_NONE) {
    Serial.print("Secondary DNS: ");
    Serial.println(WiFi.dnsIP(1));
  }
}

void setup() {
  Serial.begin(115200);
  delay(1000);

  // 1. Configure ESP32 in Station (STA) mode
  WiFi.mode(WIFI_STA);

  // 2. Configure Static IP BEFORE calling WiFi.begin()
  if (!WiFi.config(staticIp, gatewayIp, subnetMask, primaryDns, secondaryDns)) {
    Serial.println("Failed to configure Static IP!");
  }

  // 3. Connect to Wi-Fi network
  Serial.println("Connecting to WiFi...");
  WiFi.begin(wifiSsid, wifiPassword);

  // 4. Wait for connection using WiFi.status() and WL_CONNECTED
  unsigned long startAttempt = millis();
  const unsigned long timeoutMs = 15000;

  while (WiFi.status() != WL_CONNECTED && (millis() - startAttempt) < timeoutMs) {
    delay(500);
    Serial.print(".");
  }
  Serial.println();

  // 5. Display connection status and network settings
  if (WiFi.status() == WL_CONNECTED) {
    printNetworkDetails();
  } else {
    Serial.println("WiFi connection failed or timed out in simulation.");
    Serial.print("WiFi Status Code: ");
    Serial.println(WiFi.status());
  }
}

void loop() {
  // Nothing needed here for static IP verification
}