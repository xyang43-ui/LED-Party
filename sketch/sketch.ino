/*
  Arduino Nano ESP32 - Dynamic Rhythmic Light Display
  
  Pins: D3, D4, D5, D6, A2, A3
  Effects: Running Light, Heartbeat, Random Flicker, Scanner
*/

const int pins[] = {D3, D4, D5, D6, A2, A3};
const int numPins = 6;

void setup() {
  for (int i = 0; i < numPins; i++) {
    pinMode(pins[i], OUTPUT);
  }
}

void loop() {
  // Mode 1: Fast Running Light (5 Cycles)
  for (int round = 0; round < 5; round++) {
    for (int i = 0; i < numPins; i++) {
      digitalWrite(pins[i], HIGH);
      delay(60); 
      digitalWrite(pins[i], LOW);
    }
  }

  // Mode 2: Heartbeat Double Flash (3 Cycles)
  for (int round = 0; round < 3; round++) {
    for (int i = 0; i < numPins; i++) digitalWrite(pins[i], HIGH);
    delay(100);
    for (int i = 0; i < numPins; i++) digitalWrite(pins[i], LOW);
    delay(100);
    for (int i = 0; i < numPins; i++) digitalWrite(pins[i], HIGH);
    delay(100);
    for (int i = 0; i < numPins; i++) digitalWrite(pins[i], LOW);
    delay(600);
  }

  // Mode 3: Random Star Flicker (20 Cycles)
  for (int round = 0; round < 20; round++) {
    int randomPin = random(0, numPins);
    digitalWrite(pins[randomPin], HIGH);
    delay(50);
    digitalWrite(pins[randomPin], LOW);
    delay(50);
  }

  // Mode 4: Bouncing Scanner (3 Cycles)
  for (int round = 0; round < 3; round++) {
    for (int i = 0; i < numPins; i++) {
      digitalWrite(pins[i], HIGH);
      delay(80);
      digitalWrite(pins[i], LOW);
    }
    for (int i = numPins - 2; i > 0; i--) {
      digitalWrite(pins[i], HIGH);
      delay(80);
      digitalWrite(pins[i], LOW);
    }
  }
}
