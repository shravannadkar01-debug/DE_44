#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

Adafruit_SSD1306 display(128, 64, &Wire, -1);

void setup() {
  display.begin(SSD1306_SWITCHCAPVCC, 0x3C);

  display.clearDisplay();
  display.setTextSize(1);
  display.setTextColor(WHITE);

  display.setCursor(0, 10);
  display.println("Name: Mitesh");

  display.setCursor(0, 25);
  display.println("Roll No: 80");

  display.setCursor(0, 40);
  display.println("Class: AIML");

  display.display();
}

void loop() {
}
