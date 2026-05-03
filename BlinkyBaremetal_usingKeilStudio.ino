/* mbed Microcontroller Library
 * Copyright (c) 2019 ARM Limited
 * SPDX-License-Identifier: Apache-2.0
 */

#include "mbed.h"

#define WAIT_TIME_MS 500

DigitalOut pin1(P8_15);
DigitalOut pin2(P4_6);
DigitalOut pin3(P8_11);
DigitalOut led(LED1);

int main()
{
    printf("This is the bare metal blinky example running on Mbed OS %d.%d.%d.\n", MBED_MAJOR_VERSION, MBED_MINOR_VERSION, MBED_PATCH_VERSION);

    while (true)
    {
        pin1 = !pin1;
        thread_sleep_for(WAIT_TIME_MS);
        
        pin2 = !pin2;
        thread_sleep_for(WAIT_TIME_MS);

        
        pin3 = !pin3;
        thread_sleep_for(WAIT_TIME_MS);

        led = !led;
        thread_sleep_for(WAIT_TIME_MS);
    }
}
