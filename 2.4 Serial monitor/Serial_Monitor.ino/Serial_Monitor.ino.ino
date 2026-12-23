void setup() {
  // 1. Initialize serial port with baud rate 115200
  Serial.begin(115200);
  // Wait for serial port to connect (useful for native-USB boards; returns immediately on Mega 2560)
  while (!Serial);

  // 2. Send welcome message
  Serial.println("====================================");
  Serial.println("  Mega 2560 Simple Serial Program   ");
  Serial.println("====================================");
  Serial.println("Commands (for interactive sketches):");
  Serial.println("  on     - Turn on LED");
  Serial.println("  off    - Turn off LED");
  Serial.println("  status - Check LED status");
  Serial.println("====================================");
}

void loop() {
  // Example: echo any typed characters back to the Serial Monitor
  if (Serial.available() > 0) {
    String cmd = Serial.readStringUntil('\n');
    cmd.trim();
    if (cmd.length() > 0) {
      Serial.print("Received: ");
      Serial.println(cmd);
    }
  }
}