// Array to hold the LED pin numbers
const int leds[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13};
const int numLEDs = 13;

void setup() {
  for (int i = 0; i < numLEDs; i++) {
    pinMode(leds[i], OUTPUT);
  }
}

void loop() {
  blink_1();  blink_1();
  blink_2();  blink_2();
  blink_3();  blink_3();
  blink_4();  blink_4();
  blink_5();  blink_5();
  blink_6();  blink_6();
  blink_7();  blink_7();
  blink_8();  blink_8();
  blink_9();  blink_9();
  blink_10(); blink_10();
  blink_11(); blink_11();
  blink_12(); blink_12();
  blink_13(); blink_13();
  blink_14(); blink_14();
  blink_15(); blink_15();
  blink_16(); blink_16();
}

// Helper function to turn all LEDs off quickly
void clearAll() {
  for (int i = 0; i < numLEDs; i++) {
    digitalWrite(leds[i], LOW);
  }
}

// Helper function to turn all LEDs on quickly
void setAll() {
  for (int i = 0; i < numLEDs; i++) {
    digitalWrite(leds[i], HIGH);
  }
}

/////////////pattern 1: Sequential ON, then OFF/////////////////////////////
void blink_1() {
  int t = 80;
  for (int i = 0; i < numLEDs; i++) { digitalWrite(leds[i], HIGH); delay(t); }
  for (int i = 0; i < numLEDs; i++) { digitalWrite(leds[i], LOW); delay(t); }
  clearAll();
}

/////////////pattern 2: Single chase////////////////////////////////////////
void blink_2() {
  int t = 100;
  for (int i = 0; i < numLEDs; i++) {
    digitalWrite(leds[i], HIGH); delay(t); digitalWrite(leds[i], LOW);
  }
  delay(t);
  clearAll();
}

/////////////pattern 3: Alternating odds and evens//////////////////////////
void blink_3() {
  int t = 150;
  for (int j = 0; j < 2; j++) {
    for (int i = 0; i < numLEDs; i++) { digitalWrite(leds[i], (i % 2 == 0) ? HIGH : LOW); }
    delay(t);
    for (int i = 0; i < numLEDs; i++) { digitalWrite(leds[i], (i % 2 != 0) ? HIGH : LOW); }
    delay(t);
  }
  clearAll();
}

/////////////pattern 4: 2-LED shifting window///////////////////////////////
void blink_4() {
  int t = 80;
  for (int i = 0; i < numLEDs + 2; i++) {
    if (i < numLEDs) digitalWrite(leds[i], HIGH);
    if (i >= 2) digitalWrite(leds[i - 2], LOW);
    if (i > 0 && i < numLEDs + 1) delay(t);
  }
  clearAll();
}

/////////////pattern 5: Stacking / Drop effect//////////////////////////////
void blink_5() {
  int t = 70;
  for (int drop = numLEDs - 1; drop >= 0; drop--) {
    for (int i = 0; i <= drop; i++) {
      digitalWrite(leds[i], HIGH); delay(t);
      if (i < drop) digitalWrite(leds[i], LOW);
    }
  }
  clearAll();
}

/////////////pattern 6: Cylon / Bounce sweep////////////////////////////////
void blink_6() {
  int t = 70;
  for (int k = 0; k < 2; k++) {
    for (int i = 0; i < numLEDs; i++) {
      digitalWrite(leds[i], HIGH); delay(t); digitalWrite(leds[i], LOW);
    }
    for (int i = numLEDs - 2; i >= 0; i--) {
      digitalWrite(leds[i], HIGH); delay(t); digitalWrite(leds[i], LOW);
    }
  }
  clearAll();
}

/////////////pattern 7: Sequential fill forward and backward////////////////
void blink_7() {
  int t = 60;
  for (int i = 0; i < numLEDs; i++) { digitalWrite(leds[i], HIGH); delay(t); }
  for (int i = 0; i < numLEDs; i++) { digitalWrite(leds[i], LOW); delay(t); }
  for (int i = numLEDs - 1; i >= 0; i--) { digitalWrite(leds[i], HIGH); delay(t); }
  for (int i = numLEDs - 1; i >= 0; i--) { digitalWrite(leds[i], LOW); delay(t); }
  clearAll();
}

/////////////pattern 8: Inward fill, inward unfill//////////////////////////
void blink_8() {
  int t = 70;
  for (int k = 0; k < 2; k++) {
    for (int i = 0; i <= 5; i++) { 
      digitalWrite(leds[i], HIGH); digitalWrite(leds[12 - i], HIGH); delay(t); 
    }
    for (int i = 0; i <= 5; i++) { 
      digitalWrite(leds[i], LOW); digitalWrite(leds[12 - i], LOW); delay(t); 
    }
  }
}

/////////////pattern 9: Inward fill, outward unfill/////////////////////////
void blink_9() {
  int t = 70;
  for (int k = 0; k < 3; k++) {
    for (int i = 0; i <= 5; i++) { 
      digitalWrite(leds[i], HIGH); digitalWrite(leds[12 - i], HIGH); delay(t); 
    }
    for (int i = 5; i >= 0; i--) { 
      digitalWrite(leds[i], LOW); digitalWrite(leds[12 - i], LOW); delay(t); 
    }
  }
  clearAll();
}

/////////////pattern 10: All blink//////////////////////////////////////////
void blink_10() {
  int t = 100;
  for (int i = 0; i < 3; i++) {
    setAll(); delay(t);
    clearAll(); delay(t);
  }
}

/////////////pattern 11: 2-LED train forward, then backward/////////////////
void blink_11() {
  int t = 80;
  for (int i = 0; i < numLEDs + 2; i++) {
    if (i < numLEDs) digitalWrite(leds[i], HIGH);
    if (i >= 2) digitalWrite(leds[i - 2], LOW);
    if (i > 0 && i < numLEDs + 1) delay(t);
  }
  for (int i = numLEDs - 1; i >= -2; i--) {
    if (i >= 0) digitalWrite(leds[i], HIGH);
    if (i <= numLEDs - 3) digitalWrite(leds[i + 2], LOW);
    if (i < numLEDs - 1 && i >= -1) delay(t);
  }
  clearAll();
}

/////////////pattern 12: 3-LED train forward, then backward/////////////////
void blink_12() {
  int t = 80;
  for (int i = 0; i < numLEDs + 3; i++) {
    if (i < numLEDs) digitalWrite(leds[i], HIGH);
    if (i >= 3) digitalWrite(leds[i - 3], LOW);
    if (i > 0 && i < numLEDs + 2) delay(t);
  }
  for (int i = numLEDs - 1; i >= -3; i--) {
    if (i >= 0) digitalWrite(leds[i], HIGH);
    if (i <= numLEDs - 4) digitalWrite(leds[i + 3], LOW);
    if (i < numLEDs - 1 && i >= -2) delay(t);
  }
  clearAll();
}

/////////////pattern 13: Inward 1-LED train with gaps///////////////////////
void blink_13() {
  int t = 90;
  for (int k = 0; k < 2; k++) {
    for (int i = 0; i <= 6; i++) {
      digitalWrite(leds[i], HIGH); digitalWrite(leds[12 - i], HIGH); delay(t);
      digitalWrite(leds[i], LOW); digitalWrite(leds[12 - i], LOW); delay(t);
    }
  }
}

/////////////pattern 14: Inward 1-LED train continuous//////////////////////
void blink_14() {
  int t = 80;
  for (int k = 0; k < 3; k++) {
    for (int i = 0; i <= 6; i++) {
      digitalWrite(leds[i], HIGH); digitalWrite(leds[12 - i], HIGH); delay(t);
      digitalWrite(leds[i], LOW); digitalWrite(leds[12 - i], LOW);
    }
    delay(t);
  }
  clearAll();
}

/////////////pattern 15: Inward then outward 1-LED train////////////////////
void blink_15() {
  int t = 80;
  for (int k = 0; k < 2; k++) {
    for (int i = 0; i <= 6; i++) {
      digitalWrite(leds[i], HIGH); digitalWrite(leds[12 - i], HIGH); delay(t);
      digitalWrite(leds[i], LOW); digitalWrite(leds[12 - i], LOW);
    }
    for (int i = 5; i >= 0; i--) {
      digitalWrite(leds[i], HIGH); digitalWrite(leds[12 - i], HIGH); delay(t);
      digitalWrite(leds[i], LOW); digitalWrite(leds[12 - i], LOW);
    }
  }
}

/////////////pattern 16: Empty as per original//////////////////////////////
void blink_16() {
  int t = 80;
}
