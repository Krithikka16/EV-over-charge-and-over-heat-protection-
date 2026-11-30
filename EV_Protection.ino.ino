
/*
  PROJECT: EV Overcharge and Overheat Protection
  CONTROLLER: Arduino Uno
  LANGUAGE: C/C++

  Educational low-voltage demonstration.
  Charging level is simulated using a potentiometer.
*/

const int TEMP_SENSOR = A0;
const int CHARGE_INPUT = A1;

const int GREEN_LED = 5;
const int RED_LED = 6;
const int BUZZER = 8;

// Demonstration safety limits
const float MAX_TEMPERATURE = 50.0;
const int MAX_CHARGE_LEVEL = 90;

void setup() {
  Serial.begin(9600);

  pinMode(GREEN_LED, OUTPUT);
  pinMode(RED_LED, OUTPUT);
  pinMode(BUZZER, OUTPUT);

  Serial.println("================================");
  Serial.println(" EV SAFETY MONITORING SYSTEM");
  Serial.println("================================");
  Serial.println("System Started Successfully");
  Serial.println();
}

void loop() {

  // Read temperature sensor
  int tempReading = analogRead(TEMP_SENSOR);

  float voltage = tempReading * (5.0 / 1023.0);

  // LM35 produces approximately 10mV per degree Celsius
  float temperature = voltage * 100.0;

  // Read simulated charging level
  int chargeReading = analogRead(CHARGE_INPUT);

  int chargeLevel = map(chargeReading, 0, 1023, 0, 100);

  // Display sensor readings
  Serial.println("--------------------------------");

  Serial.print("Temperature: ");
  Serial.print(temperature);
  Serial.println(" C");

  Serial.print("Simulated Charging Level: ");
  Serial.print(chargeLevel);
  Serial.println(" %");

  // Check for unsafe conditions
  bool overheat = temperature >= MAX_TEMPERATURE;
  bool overcharge = chargeLevel >= MAX_CHARGE_LEVEL;

  if (overheat || overcharge) {

    digitalWrite(GREEN_LED, LOW);
    digitalWrite(RED_LED, HIGH);

    tone(BUZZER, 2000);

    Serial.println("WARNING: UNSAFE CONDITION!");

    if (overheat) {
      Serial.println("ALERT: High Temperature Detected");
    }

    if (overcharge) {
      Serial.println("ALERT: Charging Limit Exceeded");
    }

    Serial.println("SIMULATED CHARGING CUT-OFF");
    Serial.println("Please Check System!");

  }
  else {

    digitalWrite(GREEN_LED, HIGH);
    digitalWrite(RED_LED, LOW);

    noTone(BUZZER);

    Serial.println("STATUS: NORMAL");
    Serial.println("Charging Status: SAFE");
  }

  delay(1000);
}
