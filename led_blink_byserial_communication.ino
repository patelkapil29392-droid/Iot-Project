int ledpin=26;
bool st=  false;
void setup() {
Serial.begin(9600);
pinMode(ledpin,OUTPUT);
}
void loop() {
 if(Serial.available()>0){
  String state=Serial.readString();
  if(state=="on"){
    st=true;
    Serial.println("led is on ");
    while(st==true){
    digitalWrite(ledpin,HIGH);
    delay(500);
    digitalWrite(ledpin,LOW);
    delay(500);
    Serial.println("you want to continue if yes print '1' otherwise   print'0'   ");
    if(Serial.available()>0){
    int  continuet=Serial.parseInt();
    if(continuet==1){
      st=true;
    }
    else if(continuet==0){
     st= false;
    }
    } }}
  else if(state=="off")
  {digitalWrite(ledpin,LOW);
    Serial.println(state);
    delay(100);}}
  else{
    digitalWrite(ledpin,LOW);
  }}
}
