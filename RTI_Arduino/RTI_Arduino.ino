
// REVERSE LIGHT CHECK
const int reversePin = 2;

// SCREEN CONTROL
enum displayModeName {RTI_ON, RTI_OFF};
const char displayModes[] = {0x4C, 0x46};
const int rtiDelay = 100;

void setup() {
  pinMode(reversePin, INPUT); // SETS THE REVERSE PIN TO BE INPUT
  Serial.begin(2400); // STARTS COMMUNICATING AT 2400 BITS BER SECOND
}

void loop() {
  if(digitalRead(reversePin) == HIGH){  // IF REVERSE LIGHT GIVES 5V SIGNAL
    digitalWrite(13, HIGH); // L LED ON
    rtiWrite(displayModes[RTI_ON]); // TELL RTI SYSTEM TO TURN ON
  }
  else{ // IF NO SIGNAL
    digitalWrite(13, LOW); // L LED OFF
    rtiWrite(displayModes[RTI_OFF]); // TELL RTI SYSTEM TO TURN OFF
  }
}

void rtiWrite(char byte){
  Serial.print(byte); // SCREEN TYPE BYTE
  Serial.print(0x40); // BRIGHTNESS BYTE
  Serial.print(0x83); // EXECUTE BYTE
  delay(rtiDelay);
}
