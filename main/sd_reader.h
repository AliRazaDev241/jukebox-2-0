#ifndef SD_READER_H
#define SD_READER_H

#include <Arduino.h>
#include <SD.h>
#include <SPI.h>

void startSD(uint8_t CS_PIN);
File getSong(const char* songName);

#endif 
