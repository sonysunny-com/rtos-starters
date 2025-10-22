#include <Arduino_FreeRTOS.h>

const int LED_A = 13;
const int LED_B = 12;

void TaskA(void *pv) {
  pinMode(LED_A, OUTPUT);
  for(;;){ digitalWrite(LED_A, HIGH); vTaskDelay(pdMS_TO_TICKS(500));
           digitalWrite(LED_A, LOW);  vTaskDelay(pdMS_TO_TICKS(500)); }
}
void TaskB(void *pv) {
  pinMode(LED_B, OUTPUT);
  for(;;){ digitalWrite(LED_B, HIGH); vTaskDelay(pdMS_TO_TICKS(1000));
           digitalWrite(LED_B, LOW);  vTaskDelay(pdMS_TO_TICKS(1000)); }
}
void setup(){ xTaskCreate(TaskA,"A",128,NULL,1,NULL); xTaskCreate(TaskB,"B",128,NULL,1,NULL); }
void loop(){}
