int ldrPin = A0;      // LDR connected to Analog pin A0
int ledPin = 8;       // LED connected to Digital pin 8

int ldrValue = 0;     // variable to store LDR value

void setup()
{
pinMode(ledPin, OUTPUT);
Serial.begin(9600);
}

void loop()
{
ldrValue = analogRead(ldrPin);   // read value from LDR
Serial.println(ldrValue);        // display value in serial monitor

if(ldrValue < 500)               // dark condition
{
digitalWrite(ledPin, HIGH);    // LED ON
}
else                             // light condition
{
digitalWrite(ledPin, LOW);     // LED OFF
}

delay(200);
}
