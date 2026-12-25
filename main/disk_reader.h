  #ifndef DISK_READER_H
  #define DISK_READER_H

  #include <Arduino.h>
  #include <rdm6300.h>

  extern Rdm6300 rdm6300;

  struct disk{
    uint32_t tag;
    const char* song;
  };
  // Outputs in Serial Moniter if scanner starts or error occurs
  void startScanner(uint8_t RX_PIN);

  // Scans and recognizes disk, outputs disk name, doesnt output multiple times for the same disk
  // if not inside input new disk entry to serial monitor
  const char* readDisk();
  bool checkIfScannedAlready(const char* currentSong);

  #endif