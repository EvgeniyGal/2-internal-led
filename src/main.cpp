#include <NanitLib.h>

// Smooth rainbow: hue 0–255 cycles through the full palette
void hueToRgb(uint8_t hue, uint8_t &r, uint8_t &g, uint8_t &b) {
  uint8_t sector = hue / 43;          // 0–5
  uint8_t remainder = (hue % 43) * 6; // 0–258 ≈ ramp inside sector

  uint8_t q = 255 - remainder;
  uint8_t t = remainder;

  switch (sector) {
    case 0: r = 255; g = t;   b = 0;   break; // red → yellow
    case 1: r = q;   g = 255; b = 0;   break; // yellow → green
    case 2: r = 0;   g = 255; b = t;   break; // green → cyan
    case 3: r = 0;   g = q;   b = 255; break; // cyan → blue
    case 4: r = t;   g = 0;   b = 255; break; // blue → magenta
    default: r = 255; g = 0;  b = q;   break; // magenta → red
  }
}

void setup() {
  Nanit_Base_Start();
}

void loop() {
  static uint8_t hue = 0;
  uint8_t r, g, b;

  hueToRgb(hue, r, g, b);
  GET_NANIT.BuildinRGB(r, g, b);

  hue++;           // next colour on the wheel
  delay(20);       // speed: lower = faster, higher = slower
}
