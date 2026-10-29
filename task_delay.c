#include <stdio.h>
#include <pico/stdlib.h>
#include <FreeRTOS.h>
#include <task.h>

#define OUT_PIN  16   // Set the measure pin to GPIO 16
#define DELAY_MS 5   // toggles every 5 ms 100Hz



void other_task(__unused void *params){
    while(1){

    }
}


void main_task(__unused void *params)
{
    int toggle = 0;

    xTaskCreate(other_task, "Sec_Thread", 
        configMINIMAL_STACK_SIZE, NULL, tskIDLE_PRIORITY + 1UL, NULL);

   // xTaskCreate(other_task, "Third_Thread", 
   //     configMINIMAL_STACK_SIZE, NULL, tskIDLE_PRIORITY + 1UL, NULL);
    
    while (1) {
        toggle = !toggle;
        gpio_put(OUT_PIN, toggle);
        vTaskDelay(1);
        //vTaskDelay(pdMS_TO_TICKS(DELAY_MS));
    }
}

int main(void)
{
    stdio_init_all();
    gpio_init(OUT_PIN);
    gpio_set_dir(OUT_PIN, GPIO_OUT);
    const char *rtos_name = "FreeRTOS";
    TaskHandle_t task;
    xTaskCreate(main_task, "MainThread",
                configMINIMAL_STACK_SIZE, NULL, tskIDLE_PRIORITY + 1UL, &task);
    vTaskStartScheduler();
    return 0;
}

/*
Measurements done on analog discovery 2
measured an average period of 9.999ms
Holding this average would cause the drift over an hour to be 
off by about 360ms

*/