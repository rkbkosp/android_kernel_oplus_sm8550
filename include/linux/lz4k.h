/* SPDX-License-Identifier: GPL-2.0-only */
/*
 * Copyright (c) Huawei Technologies Co., Ltd. 2012-2020. All rights reserved.
 * Description: LZ4K compression algorithm
 * Author: Aleksei Romanovskii aleksei.romanovskii@huawei.com
 * Created: 2020-03-25
 */

#ifndef _LZ4K_H
#define _LZ4K_H

enum lz4k_status {
	LZ4K_STATUS_INCOMPRESSIBLE =  0, /* !< Return when data is incompressible */
	LZ4K_STATUS_FAILED         = -1, /* !< Return on general failure */
	LZ4K_STATUS_READ_ERROR =     -2, /* !< Return when data reading failed */
	LZ4K_STATUS_WRITE_ERROR =    -3  /* !< Return when data writing failed */
};

const char *lz4k_version(void);
unsigned int lz4k_encode_state_bytes_min(void);

/* Positive results are byte counts. Zero denotes incompressible input. */
int lz4k_encode(void *state, const void *in, void *out, unsigned int in_max,
		unsigned int out_max, unsigned int out_limit);
int lz4k_decode(const void *in, void *out, unsigned int in_max,
		unsigned int out_max);

#endif /* _LZ4K_H */
