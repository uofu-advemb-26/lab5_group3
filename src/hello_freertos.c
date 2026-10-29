/**
 * Copyright (c) 2022 Raspberry Pi (Trading) Ltd.
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */

#include <hello_freertos.h>
#include <hello_freertos_helpers.h>
#include <stdio.h>

#include "FreeRTOS.h"
#include "task.h"

#include "pico/stdlib.h"
#include "pico/multicore.h"
#include "pico/cyw43_arch.h"

int count = 0;
bool on = false;
const int delay = 500; //delay: how long should multi_blink wait in between calls?
int frequency = 1; //frequency: how many times do I have to run multi_blink for the led to toggle?

#define MAIN_TASK_PRIORITY      ( tskIDLE_PRIORITY + 1UL )
#define BLINK_TASK_PRIORITY     ( tskIDLE_PRIORITY + 2UL )
#define MAIN_TASK_STACK_SIZE configMINIMAL_STACK_SIZE
#define BLINK_TASK_STACK_SIZE configMINIMAL_STACK_SIZE

// Initializes stdio devices. Creates a task for main_task. Starts scheduler that
// hands control of tasks to the kernel, which runs the tasks.
int main( void )
{

}