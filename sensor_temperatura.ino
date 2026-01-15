#include <dht.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include "LedControl.h"
dht DHT;
#define DHT11_PIN 12

LiquidCrystal_I2C lcd(32,16,2);
LedControl lc = LedControl(11, 7, 6, 1);

void setup() {
 lcd.init();
 lcd.backlight();
 lc.shutdown(0,false);
 lc.setIntensity(0,8);
 lc.clearDisplay(0);
}

void loop() {
DHT.read11(DHT11_PIN);

//Tempetatura//
lcd.setCursor(0,0);
lcd.print("Temperatura = ");
lcd.print(DHT.temperature);
lcd.print(" C");

int cal = DHT.temperature;

lc.setDigit(0,0,(cal / 10), false);
lc.setDigit(0,1,(cal % 10), false);

//Humedad Relativa//
lcd.setCursor(0,1);
lcd.print("Humedad = ");
lcd.print(DHT.humidity);
lcd.print(" %");

int call = DHT.humidity;
lc.setDigit(0,2,(call / 10 ),false);
lc.setDigit(0,3,(call % 10 ),false);
delay(100);

}
