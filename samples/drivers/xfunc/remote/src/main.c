/*
 * Copyright (c) 2021 Carlo Caione <ccaione@baylibre.com>
 *
 * SPDX-License-Identifier: Apache-2.0
 */

#include <zephyr/kernel.h>
#include <zephyr/drivers/mbox.h>
#include <zephyr/sys/printk.h>
#include <zephyr/device.h>
#include <zephyr/drivers/led.h>


#define STACK_SIZE 1024
#define PRIORITY 5

K_THREAD_STACK_DEFINE(my_stack_area, STACK_SIZE);

struct k_thread my_thread_data;

void my_thread(void *p1, void *p2, void *p3)
{
    while (1) {
        printk("dynamic thread\n");
        k_sleep(K_MSEC(500));
    }
}


void task(void *a, void *b, void *c)
{
    while (1) {
        printk("run\n");
        k_sleep(K_SECONDS(1));
    }
}

K_THREAD_DEFINE(my_tid,
                1024,
                task,
                NULL, NULL, NULL,
                5,
                0,
                0);

void main(void)
{
    k_tid_t tid;

    tid = k_thread_create(&my_thread_data,
                          my_stack_area,
                          STACK_SIZE,
                          my_thread,
                          NULL, NULL, NULL,
                          PRIORITY,
                          0,
                          K_NO_WAIT);
}


