int ledpin=14;
int porpin=32;
void setup() {
 pinMode(ledpin, OUTPUT);
 analogreadResolution(12);// set the 12 bit ADC level which is 0-4095  
Serial.begin(9600);
}

void loop() {
    int porvalue=analogRead(porpin);
    int port =map(porvalue,0,4095,0,255);
    float voltage=port*(3.3/255.0);
     analogWrite(ledpin,port);// analog max level upto 0-255 which is 4 bit , but for 8,10,12 bits it is not eligible for these bit ledcWrite(ledpin,analogvalue) use
    Serial.println("analog value are:");
    Serial.println(port);
    Serial.println("voltage are:");
    Serial.println(voltage);
    delay(1000);
   
    
  }


