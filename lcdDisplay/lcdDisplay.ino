#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C LCD(0x27,16,2);
void setup() {
  // put your setup code here, to run once:
    LCD.init();
    LCD.backlight();
    LCD.setCursor(0,0);
    LCD.print("HEllo world");
    LCD.setCursor(8,1);
    LCD.print("!!!!!!!!!");
}

void loop() {
  // put your main code here, to run repeatedly:
  LCD.noDisplay();
  delay(1000);
  LCD.display();
  delay(1000);
}
