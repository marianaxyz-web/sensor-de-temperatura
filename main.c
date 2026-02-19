#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"
#define access 5

void app_main() {
   gpio_set_direction(18,GPIO_MODE_OUTPUT);
  gpio_set_level(18,0);
  int RES=30;
  if (RES<=40) {
 printf("Tranquilo\n");}
  
  if (RES>40) {
   printf("destranquilo\n");}
   gpio_set_level(18,0);{
}
  
}
