#define STEP_PIN 3  
#define DIR_PIN 2    

void setup() {
  pinMode(STEP_PIN, OUTPUT);
  pinMode(DIR_PIN, OUTPUT);

  
  digitalWrite(DIR_PIN, HIGH);
}

void loop() {
  // Generate one step pulse (1.8° per step)
  digitalWrite(STEP_PIN, HIGH);
  delayMicroseconds(500);
  digitalWrite(STEP_PIN, LOW);
  delayMicroseconds(500);
}
