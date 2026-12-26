#define IR_SENSOR 2 
#define TRIG_PIN 9 
#define ECHO_PIN 10 
long duration; 
float distance; 
void setup() 
{ 

pinMode(IR_SENSOR, INPUT); 
pinMode(TRIG_PIN, OUTPUT); 
pinMode(ECHO_PIN, INPUT); 
Serial.begin(9600); 
Serial.println("IR and Ultrasonic Sensor");
} 
void loop() 
{ 
// Read IR sensor 
int irValue = digitalRead(IR_SENSOR); 
// Generate ultrasonic pulse 
digitalWrite(TRIG_PIN, LOW); 
delayMicroseconds(2); 
digitalWrite(TRIG_PIN, HIGH); 
delayMicroseconds(10); 
digitalWrite(TRIG_PIN, LOW); 
// Read echo time 
duration = pulseIn(ECHO_PIN, HIGH); 
// Calculate distance in cm 
distance = duration * 0.0343 / 2; 
// Display IR sensor output 
if (irValue == LOW) 
{ 

Serial.println("IR: Object Detected"); 
}
else 
{ 
 
Serial.println("IR: No Object Detected");
} 
// Display ultrasonic distance 
Serial.print("Distance: "); 
Serial.print(distance); 
Serial.println(" cm"); 
delay(500); 
}
