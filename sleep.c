#include <stdio.h>
#include <pico/stdlib.h>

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