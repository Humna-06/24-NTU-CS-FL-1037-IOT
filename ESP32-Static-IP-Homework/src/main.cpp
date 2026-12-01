#include <WiFi.h>

const char* ssid = ".";
const char* password = "blahblah..";

IPAddress local_IP(10, 13, 37, 200);  
IPAddress gateway(10, 13, 37, 1);      
IPAddress subnet(255, 255, 255, 0);    
IPAddress primaryDNS(8, 8, 8, 8);      

void setup() {
    Serial.begin(115200);

    
    WiFi.mode(WIFI_STA);

    
    if (!WiFi.config(local_IP, gateway, subnet, primaryDNS)) {
        Serial.println("Static IP configuration failed!");
    }

    Serial.println("Connecting to WiFi...");
    WiFi.begin(ssid, password);

    
    while (WiFi.status() != WL_CONNECTED) {
        delay(500);
        Serial.println("Connecting...");
    }

    Serial.println("WiFi Connected Successfully!");
    Serial.println("Network Configuration:");

    Serial.print("IP Address: ");
    Serial.println(WiFi.localIP());

    Serial.print("Gateway: ");
    Serial.println(WiFi.gatewayIP());

    Serial.print("Subnet Mask: ");
    Serial.println(WiFi.subnetMask());

    Serial.print("Primary DNS: ");
    Serial.println(WiFi.dnsIP());
}

void loop() {
    
}

