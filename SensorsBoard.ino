#include <Arduino.h>
//#include <Wire.h>
//#include <SPI.h>
//#include "Battery.h"
//#include "iis2iclx_reg"
#include <Wire.h>



//  --- I2C CHECK CODE---
/*
void setup() {
  Serial.begin(115200);
  while (!Serial);  // Wait for serial connection (optional, but good for debugging)
  Serial.println("Pico is alive!");
  Wire.begin();
  delay(1000);
  Serial.println("Scanning I2C bus...");

  for (byte addr = 1; addr < 127; addr++) {
    Wire.beginTransmission(addr);
    if (Wire.endTransmission() == 0) {
      Serial.print("Found device at 0x");
      Serial.println(addr, HEX);
    }
  }
}

void loop() {}

*/


//  --- PRINT RESULTS---

//    Scanning I2C bus...
//    Found device at 0x6B
//    Found device at 0x7E




//  --- I2C DOUBLE CONFIRMATION CODE (for instant, no output)---
/*
// Indirizzo I2C dell’IIS2ICLX (datasheet: 0x6A/0x6B)
#define IIS2ICLX_ADDR 0x6B  // se non risponde, prova 0x6A

// Registro WHO_AM_I per IIS2ICLX
#define WHO_AM_I_REG 0x0F
#define EXPECTED_WHOAMI 0x6B  // valore previsto dal datasheet

void setup() {
    Serial.begin(115200);
    while(!Serial);
    delay(2000);  
    Serial.println("\n=== BOOT OK ===");

    Serial.println("Init I2C...");
    Wire.begin();
    Serial.println("I2C ready.");

    // Test trasmissione verso l'indirizzo del sensore
    Serial.print("Testing address 0x");
    Serial.println(IIS2ICLX_ADDR, HEX);

    Wire.beginTransmission(IIS2ICLX_ADDR);
    byte err = Wire.endTransmission();

    Serial.print("I2C transmission result: ");
    Serial.println(err);

    if (err == 0) {
        Serial.println("Device ACK detected!");
    } else if (err == 2) {
        Serial.println("⚠️  NACK on address — il sensore NON risponde!");
    } else if (err == 4) {
        Serial.println("❌ I2C bus error — SDA/SCL corti o pull-up mancanti.");
    }

    delay(1000);
}

void loop() {
    Serial.println("\n--- Reading WHO_AM_I ---");

    // Richiesta del registro WHO_AM_I
    Wire.beginTransmission(IIS2ICLX_ADDR);
    Wire.write(WHO_AM_I_REG);
    byte err = Wire.endTransmission(false);

    if (err != 0) {
        Serial.print("Error requesting WHO_AM_I, err=");
        Serial.println(err);
        delay(1000);
        return;
    }

    // Leggi 1 byte
    Wire.requestFrom(IIS2ICLX_ADDR, 1);
    if (Wire.available()) {
        byte whoami = Wire.read();

        Serial.print("WHO_AM_I = 0x");
        Serial.println(whoami, HEX);

        if (whoami == EXPECTED_WHOAMI) {
            Serial.println("✓ Sensore IIS2ICLX rilevato correttamente!");
        } else {
            Serial.println("⚠️ Valore inatteso — probabilmente non è il sensore diretto.");
        }

    } else {
        Serial.println("⚠️ No data available from device.");
    }

    delay(1000);
}

*/

//  --- SERIAL MONITOR CHECK CODE---

void setup() {
    Serial.begin(115200);
    while (!Serial); // attendi il monitor seriale su Mac
    Serial.println("Pico serial test OK!");
}

void loop() {
    Serial.println("Tick");
    delay(1000);
}
