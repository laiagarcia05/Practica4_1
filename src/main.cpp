#include <Arduino.h>

void anotherTask(void * parameter);

void setup() {
  Serial.begin(115200);

  xTaskCreate(
    anotherTask,
    "another Task",
    10000,
    NULL,
    1,
    NULL
  );
}

void loop() {
  Serial.print("this is ESP32 Task running on core: ");
  Serial.println(xPortGetCoreID());
  delay(1000);
}

void anotherTask(void * parameter) {
  for(;;) {
    Serial.print("this is another Task running on core: ");
    Serial.println(xPortGetCoreID());
    delay(1000);
  }
}