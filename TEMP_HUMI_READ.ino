
#include"DHT.h"
#define DHTPIN 4
#define DHTTYPE DHT11
DHT dht(DHTPIN,DHTTYPE);// DHT is a class of DHT library   and    dht is a object of an class  DHT 
void setup(){
  Serial.begin(115200);
  Serial.println("sensor is start");

  dht.begin();// initialize or start the dht sensor 
}
void loop(){
delay(2000);// for reading temperature and humidity  sensor takes maximum 2 seconds or 2000 milliseconds
float temp=dht.readTemperature();
float humid=dht.readHumidity();
if(isnan(temp) ||  isnan(humid)){ // check sensor data is garbage or not a number(nan)
  Serial.println("error occurs");
}
Serial.printf("temperature : %f || humidity : %f",temp,humid);
}