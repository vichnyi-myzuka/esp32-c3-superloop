#pragma once

#include <Arduino.h>

class LED
{
public:
    LED(uint8_t pin, uint32_t cycleDurationInMs);
    void begin();
    void update();

private:
    uint8_t pin;
    uint32_t cycleDurationInMs;
    uint32_t lastChangeTime;
};