#include <MKRWAN.h>

extern LoRaModem modem;
int j = 0;

void snowLoop() {
  String msg = String(j);
  j++;
  int err;

  // create packet to send msg
  Serial.println("sending");
  modem.beginPacket();
  modem.print(msg);
  err = modem.endPacket(true);

  delay(20000);

  if (!(err > 0)) {
    return;
  }

  Serial.println("sent");

  // read downlinked message into rcv
  char rcv[64];
  int i = 0;
  while (modem.available()) {
    rcv[i++] = (char)modem.read();
  }

  Serial.println(rcv);
}