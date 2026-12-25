#include <Arduino.h>
#include "disk_reader.h"
#include "sd_reader.h"

// ESP32 RX2 pin (GPIO16) connected to RDM6300 TX
#define RDM6300_RX_PIN 16  
#define SD_CS_PIN 5  

void setup() {
    Serial.begin(115200);           // Serial monitor
    startSD(SD_CS_PIN);
    startScanner(RDM6300_RX_PIN);

}

void loop() {
    const char* songName = readDisk();

    if (songName != nullptr && !checkIfScannedAlready(songName)) {
        File songFile = getSong(songName);
        Serial.print(songName);
        Serial.println(" is now playing!");
        // Play the song...
    }
        
    

    // listen for rotary encoder
    // if rotated change volume
    // else if pressed pause the music or play rickroll
}
