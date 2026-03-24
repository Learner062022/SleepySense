#include <stdio.h>
#include <driver/gpio.h>
#include <driver/rtc_io.h>
#include <esp_sleep.h>
#include <freertos/FreeRTOS.h>
#include <freertos/task.h>

#define LED_GREEN GPIO_NUM_18
#define LED_RED GPIO_NUM_19
#define SWITCH GPIO_NUM_15
#define SLEEP_FOR_US 20000000

void flash_led(int pin_state)
{
  gpio_set_level(LED_RED, pin_state);
  gpio_set_level(LED_GREEN, !pin_state);
  vTaskDelay(pdMS_TO_TICKS(50));
}

void app_main(void){
  rtc_gpio_deinit(SWITCH);
  rtc_gpio_pullup_en(SWITCH);

  gpio_set_pull_mode(SWITCH, GPIO_PULLDOWN_ONLY);
  gpio_set_direction(LED_GREEN, GPIO_MODE_OUTPUT);
  gpio_set_direction(LED_RED, GPIO_MODE_OUTPUT);

  int pin_state = gpio_get_level(SWITCH);
  flash_led(pin_state);

  esp_sleep_enable_ext0_wakeup(SWITCH, pin_state ^ 1);
  esp_sleep_enable_timer_wakeup(SLEEP_FOR_US);
  
  printf("ZZZzzz");
  esp_deep_sleep_start();
}
