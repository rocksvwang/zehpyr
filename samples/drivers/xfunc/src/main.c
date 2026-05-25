/*
 * Copyright (c) 2021 Carlo Caione <ccaione@baylibre.com>
 *
 * SPDX-License-Identifier: Apache-2.0
 */

#include <zephyr/kernel.h>
#include <zephyr/drivers/mbox.h>
#include <zephyr/sys/printk.h>


int main(void)
{
	while (1) {
		printk("Hello from HOST - %s\n", CONFIG_BOARD_TARGET);
		k_sleep(K_MSEC(1000));
	}

	return 0;
}
