/* SPDX-License-Identifier: Apache-2.0 */
/* SPDX-FileCopyrightText: Copyright The Zephyr Project Contributors */

#ifndef ZEPHYR_INCLUDE_KERNEL_CBS_H_
#define ZEPHYR_INCLUDE_KERNEL_CBS_H_

#include <stdbool.h>
#include <stdint.h>

/* Internal arithmetic only. All callers must serialize access and use a
 * monotonic 64-bit time base, in the same units as budget and period.
 * Running intervals charge elapsed time, including any unreported ISR time.
 */
struct z_cbs_account {
	uint64_t deadline;
	uint64_t started;
	uint64_t last_event;
	uint32_t budget;
	uint32_t period;
	uint32_t remaining;
	bool active;
	bool running;
};

#endif /* ZEPHYR_INCLUDE_KERNEL_CBS_H_ */
