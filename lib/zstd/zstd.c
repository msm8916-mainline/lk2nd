// SPDX-License-Identifier: BSD-3-Clause
/*
 * Builds the unmodified single-file zstd decoder (zstddeclib.c) for lk2nd.
 * It is generated from zstd 1.6.0 with
 * build/single_file_libs/create_single_file_decoder.sh.
 */

/* Prefer the small decoders: the lk2nd image has to fit into 512 KiB. */
#define HUF_FORCE_DECOMPRESS_X1
#define ZSTD_FORCE_DECOMPRESS_SEQUENCES_SHORT

/*
 * lk's assert() is always enabled and panics. Drop it here, the decoder
 * returns an error for damaged input.
 */
#include <assert.h>
#undef assert
#define assert(x) ((void)0)

#include "zstddeclib.c"
