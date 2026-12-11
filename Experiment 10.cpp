#include <Wire.h>

void setup() {
  Wire.begin();
  Serial.begin(9600);

  Wire.beginTransmission(0x68);
  Wire.write(0x6B);
  Wire.write(0);
  Wire.endTransmission();
}

void loop() {
  Wire.beginTransmission(0x68);
  Wire.write(0x3B);
  Wire.endTransmission(false);

  Wire.requestFrom(0x68, 6, true);

  int16_t x = Wire.read() << 8 | Wire.read();
  int16_t y = Wire.read() << 8 | Wire.read();
  int16_t z = Wire.read() << 8 | Wire.read();

  Serial.print("X: ");
  Serial.print(x / 16384.0);

  Serial.print(" Y: ");
  Serial.print(y / 16384.0);

  Serial.print(" Z: ");
  Serial.println(z / 16384.0);

  delay(500);
}
