#include "LED.hpp"
#include <Arduino.h>

LED::LED(uint8_t pin, uint32_t cycleDurationInMs)
{
    this->pin = pin;
    this->cycleDurationInMs = cycleDurationInMs;
}

void LED::begin()
{
    pinMode(this->pin, OUTPUT);
    this->lastChangeTime = millis();
    digitalWrite(this->pin, HIGH);
}

void LED::update()
{
    uint32_t currentTime = millis();
    uint32_t elapsedTime = currentTime - this->lastChangeTime;
    if (elapsedTime >= this->cycleDurationInMs)
    {
        digitalWrite(this->pin, !digitalRead(this->pin));
        this->lastChangeTime = currentTime;
    }
}