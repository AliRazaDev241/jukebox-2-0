#include "disk_reader.h"

Rdm6300 rdm6300;

const disk diskList[] = {
{0xE1B640, "pigstep"},
{0xCDA3FD, "creator"},
{0xE12FF6, "lava_chicken"},
{0xCDCC1A, "drums_of_liberation"},
{0xE16BE3, "fly_me_to_the_moon"}
};

const int diskCount = sizeof(diskList) / sizeof(diskList[0]); 

static unsigned long lastScan = 0;
const unsigned long DETECTION_DELAY = 10;

static const char* prevSong = nullptr;
static uint32_t prevTag = 0;

void startScanner(uint8_t RX_PIN){
    Serial2.begin(9600, SERIAL_8N1, RX_PIN, -1);
    rdm6300.begin(&Serial2);
    Serial.println("RDM6300 Initialized Successfully!");
    Serial.println("Place RFID tag near the RDM6300...");
}


const char* readDisk() {
    if (millis() - lastScan >= DETECTION_DELAY) {
        lastScan = millis();

        uint32_t tag = rdm6300.get_new_tag_id();

        // No tag detected
        if (tag == 0) {
            prevTag = 0;        // Reset previous tag when nothing is present
            prevSong = nullptr; // Allow next tag to trigger getSong
            return nullptr;
        }

        // New tag detected
        if (tag != prevTag) {
            prevTag = tag;

            for (int i = 0; i < diskCount; i++) {
                if (diskList[i].tag == tag) {
                    prevSong = diskList[i].song;
                    Serial.print(diskList[i].song);
                    Serial.println(" was detected by RFID Scanner");
                    return diskList[i].song;
                }
            }
        }
    }

    return nullptr; // No new tag
}

bool checkIfScannedAlready(const char* currentSong){
  return (currentSong == prevSong);
}
