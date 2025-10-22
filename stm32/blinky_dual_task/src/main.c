#include "FreeRTOS.h"
#include "task.h"
#include "stm32f4xx_hal.h"

static void SystemClock_Config(void);
static void MX_GPIO_Init(void);

void vBlinkA(void *_) {
  for(;;){ HAL_GPIO_TogglePin(GPIOD, GPIO_PIN_12); vTaskDelay(pdMS_TO_TICKS(500)); }
}
void vBlinkB(void *_) {
  for(;;){ HAL_GPIO_TogglePin(GPIOD, GPIO_PIN_13); vTaskDelay(pdMS_TO_TICKS(1000)); }
}

int main(void) {
  HAL_Init(); SystemClock_Config(); MX_GPIO_Init();
  xTaskCreate(vBlinkA, "LED_A", 256, NULL, 2, NULL);
  xTaskCreate(vBlinkB, "LED_B", 256, NULL, 2, NULL);
  vTaskStartScheduler();
  while(1){}
}
