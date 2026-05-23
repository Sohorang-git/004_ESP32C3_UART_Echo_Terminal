const unsigned long SERIAL_BAUD_RATE = 115200;
const unsigned long SERIAL_READY_TIMEOUT_MS = 3000;

void waitForSerialReady() {
  unsigned long startedAt = millis();

  while (!Serial && millis() - startedAt < SERIAL_READY_TIMEOUT_MS) {
    delay(10);
  }
}

void setup() {
  Serial.begin(SERIAL_BAUD_RATE);
  waitForSerialReady();

  Serial.println();
  Serial.println("ESP32-C3 UART Echo Terminal");
  Serial.println("Type text in the serial monitor. Incoming bytes are echoed back unchanged.");
  Serial.println();
}

void loop() {
  while (Serial.available() > 0) {
    int incomingByte = Serial.read();

    if (incomingByte >= 0) {
      Serial.write(static_cast<uint8_t>(incomingByte));
    }
  }
}

