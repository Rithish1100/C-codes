#define led_pin 4
void setup() 
{
  pinMode(led_pin,OUTPUT);
  Serial.begin(9600);

}

void loop() 
{
  digitalWrite(led_pin,HIGH);
  Serial.println("led on");
  delay(1000);
  digitalWrite(led_pin,LOW);
  Serial.println("led off");
  delay(1000);

}
