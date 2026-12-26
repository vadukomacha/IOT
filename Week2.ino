int smokeSensor = A0; 
int soilSensor = A1; 
 
int smokeValue; 
int soilValue; 
 
void setup() 
{ 
  Serial.begin(9600); 
 
  pinMode(smokeSensor, INPUT); 
  pinMode(soilSensor, INPUT); 
 
  Serial.println("Smoke and Soil Moisture Monitoring"); 
} 
 
void loop() 
{ 
  // Read smoke sensor value 
  smokeValue = analogRead(smokeSensor); 
 
  // Read soil moisture sensor value 
  soilValue = analogRead(soilSensor); 
 
  // Display smoke sensor value 
  Serial.print("Smoke Sensor Value: "); 
  Serial.println(smokeValue); 
 
  // Display soil moisture sensor value 
  Serial.print("Soil Moisture Value: "); 
  Serial.println(soilValue); 
 
  // Check smoke level 
  if (smokeValue > 400) 
  { 
    Serial.println("Warning: Smoke Detected!"); 
  } 
 
else 
{ 
Serial.println("Air Quality: Normal"); 
} 
// Check soil moisture level 
if (soilValue > 600) 
{ 
Serial.println("Soil Condition: Dry"); 
} 
else 
{ 
Serial.println("Soil Condition: Wet"); 
} 
Serial.println("--------------------------"); 
delay(2000); 
}
