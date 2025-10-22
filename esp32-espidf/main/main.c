#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"

#define LED1 GPIO_NUM_2
#define LED2 GPIO_NUM_4

void blinkA(void *_) {
  gpio_set_direction(LED1, GPIO_MODE_OUTPUT);
  for(;;){
    gpio_set_level(LED1, 1); vTaskDelay(pdMS_TO_TICKS(500));
    gpio_set_level(LED1, 0); vTaskDelay(pdMS_TO_TICKS(500));
  }
}

void blinkB(void *_) {
  gpio_set_direction(LED2, GPIO_MODE_OUTPUT);
  for(;;){
    gpio_set_level(LED2, 1); vTaskDelay(pdMS_TO_TICKS(1000));
    gpio_set_level(LED2, 0); vTaskDelay(pdMS_TO_TICKS(1000));
  }
}

void app_main(void){
  xTaskCreate(blinkA, "blinkA", 2048, NULL, 5, NULL);
  xTaskCreate(blinkB, "blinkB", 2048, NULL, 5, NULL);
}
