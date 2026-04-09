
// REVERSE LIGHT CHECK
const int reversePin = 2;

// SCREEN CONTROL
enum displayModeName {RTI_ON, RTI_OFF};
const char displayModes[] = {0x4C, 0x46};
const int rtiDelay = 100;

void setup() {
  // SETS THE REVERSE PIN TO BE INPUT
  pinMode(reversePin, INPUT);
  // STARTS COMMUNICATING AT 2400 BITS BER SECOND
  Serial.begin(2400);
}

void loop() {

  // IF REVERSE LIGHT GIVES 5V SIGNAL
  if(digitalRead(reversePin) == HIGH){
    // L LED ON
    digitalWrite(13, HIGH);
    // TELL RTI SYSTEM TO TURN ON
    rtiWrite(displayModes[RTI_ON]);
  }
  else{ // IF NO SIGNAL
    // L LED OFF
    digitalWrite(13, LOW);
    // TELL RTI SYSTEM TO TURN OFF
    rtiWrite(displayModes[RTI_OFF]);
  }

}

void rtiWrite(char byte){
  Serial.print(byte); // SCREEN TYPE BYTE
  Serial.print(0x40); // BRIGHTNESS BYTE
  Serial.print(0x83); // EXECUTE BYTE
  delay(rtiDelay);
}
