#include <Arduino.h>

#define DAC_PIN 25
#define PWM_PIN 16
#define PWM_FREQ 5000
#define PWM_RES 8
#define PWM_CHANNEL 0

void setup()
{
    Serial.begin(115200);

#if defined(ESP_ARDUINO_VERSION_MAJOR) && ESP_ARDUINO_VERSION_MAJOR >= 3
    ledcAttach(PWM_PIN, PWM_FREQ, PWM_RES);
#else
    ledcSetup(PWM_CHANNEL, PWM_FREQ, PWM_RES);
    ledcAttachPin(PWM_PIN, PWM_CHANNEL);
#endif

    Serial.println("GPIO25 = DAC at 128, GPIO16 = PWM at duty 128");
}

void loop()
{
    dacWrite(DAC_PIN, 128);

#if defined(ESP_ARDUINO_VERSION_MAJOR) && ESP_ARDUINO_VERSION_MAJOR >= 3
    ledcWrite(PWM_PIN, 128);
#else
    ledcWrite(PWM_CHANNEL, 128);
#endif

    delay(1000);
}