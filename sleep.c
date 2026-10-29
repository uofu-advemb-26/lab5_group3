#include <stdio.h>
#include <pico/stdlib.h>

#define OUT_PIN  16   // Set the measure pin to GPIO 16
#define DELAY_MS 5   // toggles every 5 ms 100Hz

int main(void)
{
    int toggle = 0;
    stdio_init_all();
    gpio_init(OUT_PIN);
    gpio_set_dir(OUT_PIN, GPIO_OUT);
    gpio_put(OUT_PIN, toggle);

    while (true) {
        toggle = !toggle;  // swap on and off
        gpio_put(OUT_PIN, toggle); // match out_pin to toggle value
        sleep_ms(DELAY_MS); // sleep for delay timer
    }
}

/*
Measurements done on analog discovery 2

found almost 0 jitter, maintained the period better than the AD@



*/