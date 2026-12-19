#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);

byte rupee[8] = {
  B11111,
  B00100,
  B11110,
  B00100,
  B11100,
  B01010,
  B10001,
  B00000
};

void setup() {
  lcd.init();
  lcd.backlight();

  lcd.createChar(0, rupee);

  lcd.setCursor(0, 0);
  lcd.write(byte(0));
}

void loop() {
}
