#include <NanitLib.h>

void setup() {
  Nanit_Base_Start();
}

void loop() {
  GET_NANIT.BuildinRGB(random(255), random(255), random(255));
  delay(1000);
}
