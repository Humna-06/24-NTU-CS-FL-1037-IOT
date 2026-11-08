#include <Arduino.h>

#define DAC_PIN 25
#define FADE_DELAY_MS 50


void setup()
{
    Serial.begin(115200);
    Serial.println("Program 2: gradual DAC fade on GPIO25");
}

void loop()
{
    // fade up: 0 -> 255
    for (int value = 0; value <= 255; value++)
    {
        dacWrite(DAC_PIN, value);
        delay(FADE_DELAY_MS);
    }

    // fade down: 255 -> 0
    for (int value = 255; value >= 0; value--)
    {
        dacWrite(DAC_PIN, value);
        delay(FADE_DELAY_MS);
    }
}