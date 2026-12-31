// Sample code, not yet tested on hardware
const int SENSOR_PIN = A0;
const int RELAY_PIN = 7;
const int PUMP_ON = LOW;    // swap ON/OFF if relay is reversed
const int PUMP_OFF = HIGH;
const int DRY_LEVEL = 600;  // adjust for your sensor

void setup() {
  Serial.begin(9600);
  digitalWrite(RELAY_PIN, PUMP_OFF);
  pinMode(RELAY_PIN, OUTPUT);
}

void loop() {
  int moisture = analogRead(SENSOR_PIN);
  Serial.println(moisture);

  if (moisture > DRY_LEVEL) {
    digitalWrite(RELAY_PIN, PUMP_ON);
    delay(3000);            // water for 3 seconds
    digitalWrite(RELAY_PIN, PUMP_OFF);
    delay(30000);           // let water soak in
  } else {
    delay(2000);
  }
}
