#include "sd_reader.h"

void startSD(uint8_t CS_PIN){
  if(!SD.begin(CS_PIN)){
    Serial.println("SD Card Initialization Failed!");
  }
  else{
    Serial.println("SD Card Initialized!");
  }
}

File getSong(const char* songName){
  const String fileName = String(songName) + ".wav";
  File songFile = SD.open(fileName);
  if(!songFile){
    Serial.print("Failed to open: ");
    Serial.println(fileName);
  }
  Serial.print(fileName);
  Serial.println(" Suceesfully Opened");
  return songFile;
}

