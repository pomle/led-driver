#pragma once

#include <FastLED.h>

struct PlayContext {
  bool playback = false;
  word intensity = 0;
  int8_t direction = 1;
  unsigned long tick = 0;
  TBlendType blending = LINEARBLEND;
};
