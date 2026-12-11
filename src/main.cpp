#include "Arduino.h"


// ── Setup ─────────────────────────────────────────────────────────────────────

void setup()
{
    Serial.begin( 115200);
    Serial.println( "Thermio start");
}

// ── Loop ──────────────────────────────────────────────────────────────────────

void loop()
{
    Serial.printf( "Thermio alive, uptime %lu s\n", (unsigned long)(millis() / 1000));
    delay( 1000);
}
