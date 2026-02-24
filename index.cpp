// C++ code
//
void setup()
{
  pinMode(LED_BUILTIN, OUTPUT);
  pinMode(12, OUTPUT);
  pinMode(8, OUTPUT);
}

void loop()
{
  digitalWrite(LED_BUILTIN, HIGH);
  delay(1000);  
  digitalWrite(LED_BUILTIN, LOW);
  delay(1000);  
  
   digitalWrite(12, HIGH);
  delay(1000);  
  digitalWrite(12, LOW);
  delay(1000);  
  
   digitalWrite(8, HIGH);
  delay(1000);  
  digitalWrite(8, LOW);
  delay(1000);  
}