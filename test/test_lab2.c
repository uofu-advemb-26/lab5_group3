#include <stdio.h>
#include <pico/stdlib.h>
#include <stdint.h>
#include <unity.h>
#include "unity_config.h"
#include "hello_freertos_helpers.h"
#include "FreeRTOS.h"
#include "task.h"
#include "pico/multicore.h"
#include "pico/cyw43_arch.h"
#include "pico/stdio_usb.h"

void setUp() {}

void tearDown() {}

static bool gpio_value;
static TickType_t delay_value;


int main (void)
{
    stdio_init_all();

    // wait until a USB terminal is actually connected.
    while (!stdio_usb_connected()) {
        sleep_ms(100);
    }

    printf("Terminal connected. Press r to run tests.\n");

    // wait for r from the terminal.
    while (true) {
        int character = getchar_timeout_us(100000);

        if (character == 'r' || character == 'R') {
            break;
        }
    }
}