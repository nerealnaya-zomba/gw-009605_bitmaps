#include <Wire.h>
#include <Adafruit_SSD1306.h>
#include <Adafruit_GFX.h>
#include<imagesBitmap.h>

// OLED display TWI address
#define OLED_ADDR   0x3C

Adafruit_SSD1306 display(-1);

uint8_t imageIndex = 0b1;

void setup() {
  // initialize and clear display
  display.begin(SSD1306_SWITCHCAPVCC, OLED_ADDR);
}

void loop() {

  display.clearDisplay();

  display.drawBitmap(0,0,bitmap_allArray[imageIndex],128,64,1);

  imageIndex ^= 0b1;

  display.display();
  delay(2000);
}

