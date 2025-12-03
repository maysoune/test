// LDR pins
const int LDR1 = A0;
const int LDR2 = A1;
const int LDR3 = A2;
const int LDR4 = A3;



void setup() {
  Serial.begin(9600);  // Start Serial Monitor
}

void loop() {

  int v1 = analogRead(LDR1);
  int v2 = analogRead(LDR2);
  int v3 = analogRead(LDR3);
  int v4 = analogRead(LDR4);

  Serial.print("LDR1: ");
  Serial.print(v1);
  Serial.print("  |  LDR2: ");
  Serial.print(v2);
  Serial.print("  |  LDR3: ");
  Serial.print(v3);
  Serial.print("  |  LDR4: ");
  Serial.println(v4);

  delay(300); // small delay to make the output readable
}
