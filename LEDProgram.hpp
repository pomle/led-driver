#pragma once

#include <FastLED.h>
#include "context.hpp"

class LEDProgram {
public:
  virtual void update(const PlayContext& context, CRGB leds[]);
};
