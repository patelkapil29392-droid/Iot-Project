#include"Wire.h"
#include"Adafruit_GFX.h"
#include"Adafruit_SSD1306.h"
#include"DHT.h"
DHT dht(32,DHT11);
Adafruit_SSD1306  oled(128,64,&Wire,-1);// oled width pixel/height pixel/
//&wire- address of wire.h library object which is wire taken by ssd1306 for transmitting and receiving data by scl,sda/ reset pin not present in 0.96 oled so write -1 
void setup() {
  // put your setup code here, to run once:
//Serial.begin(115600);
dht.begin();
if(!oled.begin(SSD1306_SWITCHCAPVCC,0x3C)){//SSD1306_SWITCHCAPVCC start and give the voltage to the oled  /0x3C I2C protocol address 
   Serial.println("oled failed to display");
   for(;;);// code ko rok deta hai 
}
 oled.clearDisplay();// clear the display when oled  is  started 
 oled.setTextSize(3);// size of the text 1 is smaller 2 is greater than 1
 oled.setTextColor(SSD1306_WHITE);
 oled.setCursor(10,10);// set the position of the cursor
 oled.drawRect(0,0,100,60,BLACK);// message you want to show on oled
 //oled.println("hello cpp");
 oled.invertDisplay(true);
 oled.display();// display the message on the screen

}

void loop() {
  // put your main code here, to run repeatedly:
  oled.clearDisplay();
  oled.setTextSize(3);// size of the text 1 is smaller 2 is greater than 1
  oled.setCursor(10, 10);
  delay(2000);
  float temp=dht.readTemperature();
  float humd=dht.readHumidity();
  if(isnan(temp) ||  isnan(humd)){
      oled.println("failed to read");
  }
  oled.println(temp);
  oled.println(humd);
  oled.display();

}
