#include <stdio.h>
#include "pico/stdlib.h"
#include "config.h"
#include "VL53L0X/VL53L0X.h"


int main()
{
    stdio_init_all();

    while (true) {
        printf("Hello, world!\n");
        sleep_ms(1000);
    }
}
