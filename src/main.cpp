#include <Arduino.h>

// put function declarations here:
int myFunction(int, int);


#define LED_PIN 2

void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);
  pinMode(LED_PIN, OUTPUT);
  int result = myFunction(2, 3);
}

void loop() {
  // digitalWrite(LED_PIN, HIGH); // Encender
  // Serial.println("LED Encendido");
  // delay(500);                  // Esperar medio segundo
  // digitalWrite(LED_PIN, LOW);  // Apagar
  // Serial.println("LED Apagado");
  // delay(500);

  
}

// put function definitions here:
int myFunction(int x, int y) {
  return x + y;
}