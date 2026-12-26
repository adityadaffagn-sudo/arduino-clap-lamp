#include <Arduino.h>

 const int pinSensorSuara = 4;
 const int pinRelay = 9;

 bool lampStatue = false; /*pengingat mandiri bahwa ini adalah logika awal alias agar berada di tiitk 0 dulu*/
 int jumlahTepukan = 0; /*same*/
 unsigned long waktuTerakhir = 0;

 int statusSebelumnya = LOW;

 void setup () {
    pinMode (pinSensorSuara, INPUT);
    pinMode (pinRelay, OUTPUT);
    digitalWrite (pinRelay,LOW);
 }

 void loop () {
    int suaraTerdeteksi = digitalRead (pinSensorSuara);
    unsigned long waktuSekarang = millis();
    if (suaraTerdeteksi == HIGH && (waktuSekarang - waktuTerakhir > 200 && (statusSebelumnya == LOW))) {
      jumlahTepukan++;
      waktuTerakhir = waktuSekarang;

    }
    if (jumlahTepukan == 2) { 
      lampStatue = !lampStatue;
      if (lampStatue) {
        digitalWrite (pinRelay,HIGH);
      } else {
        digitalWrite (pinRelay,LOW);
      }
      jumlahTepukan = 0;
    }
    if (jumlahTepukan > 0 && (waktuSekarang - waktuTerakhir > 1000))
   { jumlahTepukan = 0; }
   statusSebelumnya = suaraTerdeteksi;

 }SSSsS
