#include <Arduino.h>
#include "LED.hpp"

constexpr uint8_t BLUE_LED_PIN = 5;
constexpr uint8_t GREEN_LED_PIN = 6;
constexpr uint8_t RED_LED_PIN = 7;

LED blueLED(BLUE_LED_PIN, 200);
LED greenLED(GREEN_LED_PIN, 500);
LED redLED(RED_LED_PIN, 1000);

void setup()
{
  blueLED.begin();
  greenLED.begin();
  redLED.begin();
}

void loop()
{
  blueLED.update();
  greenLED.update();
  redLED.update();
}
