bool redActuator = LOW;
bool yellowActuator = HIGH;
bool blackActuator = HIGH;
bool yellowRelease = LOW;
bool blackRelease = LOW;

const int redPin = 11;    // Assign actual pins here
const int blackPin = 9;
const int blackPin2 = 7;
const int yellowPin = 5;
const int yellowPin2 = 3;

const char redCommand = 'q';
const char yellowCommand = 'w';
const char blackCommand = 'e';
const char yellowCommandRelease = 's';
const char blackCommandRelease = 'd';
const char allToggleCommand = 'r';

void setup() {
  pinMode(redPin, OUTPUT);
  pinMode(blackPin, OUTPUT);
  pinMode(yellowPin, OUTPUT);
  pinMode(blackPin2, OUTPUT);
  pinMode(yellowPin2, OUTPUT);

  Serial.begin(9600);
  pinMode(LED_BUILTIN, OUTPUT);

  digitalWrite(redPin, LOW);
  digitalWrite(yellowPin, HIGH);
  digitalWrite(blackPin, HIGH);
  digitalWrite(yellowPin2, LOW);
  digitalWrite(blackPin2, LOW);
}

void loop() {
  if (Serial.available() > 0) {
    char command = Serial.read();

    switch (command) {
      case redCommand:
        redActuator = !redActuator;
        break;
      case yellowCommand:
        yellowActuator = !yellowActuator;
        yellowRelease = !yellowRelease;
        break;
      case blackCommand:
        blackActuator = !blackActuator;
        blackRelease = !blackRelease;
        break;
      case allToggleCommand:
        redActuator = !redActuator;
        yellowActuator = !yellowActuator;
        blackActuator = !blackActuator;
        yellowRelease = !yellowRelease;
        blackRelease = !blackRelease;
        break;
    }

    // Apply actuator states to pins
    digitalWrite(redPin, redActuator);
    digitalWrite(yellowPin, yellowActuator);
    digitalWrite(blackPin, blackActuator);
    digitalWrite(yellowPin2, yellowRelease);
    digitalWrite(blackPin2, blackRelease);

    // Optional: Debug output
    Serial.print("Red: "); Serial.print(redActuator ? "ON" : "OFF");
    Serial.print(" | Yellow: "); Serial.print(yellowActuator ? "ON" : "OFF");
    Serial.print(" | Black: "); Serial.println(blackActuator ? "ON" : "OFF");
    Serial.print(" | Yellow Release: "); Serial.print(yellowRelease ? "ON" : "OFF");
    Serial.print(" | Black Release: "); Serial.println(blackRelease ? "ON" : "OFF");
  }
}