const float BETA = 3950;
int raw = 0;
float temp = 0;
float water = 0;
String waterText ="";
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C LCD(0x27,16,2);
void setup() {
  Serial.begin(9600);
  pinMode(3, OUTPUT);
  pinMode(9, OUTPUT);
  pinMode(12, OUTPUT);
  pinMode(A0, INPUT);
  pinMode(6, INPUT);
  LCD.init();
  LCD.backlight();
  // put your setup code here, to run once:
  
}


void loop() {
  //raw = analogRead(A0);
  temp = (analogRead(A0) * 5.0 / 1023.0) * 100.0;
  
  //Serial.print("Temperature: ");
  //Serial.print(temp);
  //Serial.println(" ℃");
  //delay(1000);
  
  water = digitalRead(6);
  delay(1000);
  if (water == 1){
    waterText = "Nat";
  }
  else{
    waterText = "Droog";
  }
  Serial.print(temp);
  Serial.print(",");
  Serial.println(waterText);
  LCD.setCursor(0,0);
  LCD.print("Temp:");
  LCD.print(' ');
  LCD.print(temp);
  LCD.setCursor(0,1);
  LCD.print("Vocht: ");
  LCD.print(waterText);
  if (temp <25){
    digitalWrite(3, LOW);
    digitalWrite(9, HIGH);
    digitalWrite(12, LOW);
  }
  else if (temp < 28){
    digitalWrite(3, LOW);
    digitalWrite(9, LOW);
    digitalWrite(12, HIGH);
  }
  else{
    digitalWrite(3, HIGH);
    digitalWrite(9, LOW);
    digitalWrite(12, LOW);
  }

}
