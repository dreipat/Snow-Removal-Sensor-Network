#include <MKRWAN.h>

LoRaModem modem;

// appEUI & appKey in arduino_secrets.h
String appEui = "0000000000000000";
String appKey = "50E82086B652E6D83CC866869657BE8F";

bool setupCommunication() {
  Serial.begin(115200);
  while (!Serial);
  if (!modem.begin(US915)) {
    return false;
  };

  int connected = modem.joinOTAA(appEui, appKey, 100000);
  if (!connected) {
    return false;
  }

  // polls every 20 seconds
  modem.minPollInterval(20);

  Serial.println("initialized");
  return true;
}


// unimplemented
bool setupSensor(){
  return true;
}