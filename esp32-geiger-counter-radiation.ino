volatile unsigned long counts = 0;

void IRAM_ATTR tubeImpulse() { counts++; }

void setup() {
  Serial.begin(115200);
  pinMode(13, INPUT);
  attachInterrupt(digitalPinToInterrupt(13), tubeImpulse, FALLING);
}

void loop() {
  float uSvh = counts * 0.0057; // J305 conversion factor
  Serial.printf("Radiation Level: %.3f uSv/h (CPM: %lu)\n", uSvh, counts);
  counts = 0;
  delay(60000);
}