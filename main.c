#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"
/*
O felipe vai catar coquinho 

*/
void app_main() {
  gpio_set_direction(2,GPIO_MODE_OUTPUT);
  //Apresentar Mensagem 
  while (true) {
      gpio_set_direction(2,GPIO_MODE_OUTPUT);
  gpio_set_level(2,1);
  vTaskDelay(500 / portTICK_PERIOD_MS);
  gpio_set_level(2,0);
  vTaskDelay(500 / portTICK_PERIOD_MS);
  gpio_set_level(2,1);
  vTaskDelay(500 / portTICK_PERIOD_MS);
  gpio_set_level(2,0);
  vTaskDelay(500 / portTICK_PERIOD_MS);
  gpio_set_level(2,1);
  vTaskDelay(500 / portTICK_PERIOD_MS);
  gpio_set_level(2,0);
  vTaskDelay(500 / portTICK_PERIOD_MS);
  gpio_set_level(2,1);
  vTaskDelay(1100 / portTICK_PERIOD_MS);
  gpio_set_level(2,0);
  vTaskDelay(1100 / portTICK_PERIOD_MS);
  gpio_set_level(2,1);
  vTaskDelay(1100 / portTICK_PERIOD_MS);
  gpio_set_level(2,0);
  vTaskDelay(1100 / portTICK_PERIOD_MS);
  gpio_set_level(2,1);
  vTaskDelay(1100 / portTICK_PERIOD_MS);
  gpio_set_level(2,0);
  vTaskDelay(1100 / portTICK_PERIOD_MS);
   gpio_set_level(2,1);
  vTaskDelay(400 / portTICK_PERIOD_MS);
  gpio_set_level(2,0);
  vTaskDelay(400 / portTICK_PERIOD_MS);
   gpio_set_level(2,1);
  vTaskDelay(400 / portTICK_PERIOD_MS);
  gpio_set_level(2,0);
  vTaskDelay(400 / portTICK_PERIOD_MS);
   gpio_set_level(2,1);
  vTaskDelay(400 / portTICK_PERIOD_MS);
  gpio_set_level(2,0);
  vTaskDelay(400 / portTICK_PERIOD_MS);
  
  }
}
