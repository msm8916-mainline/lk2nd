// SPDX-License-Identifier: BSD-3-Clause

#include <debug.h>
#include <string.h>
#include <sys/types.h>

#include <decompress.h>

#include "decompress_package.h"
#include "zstd.h"

static const unsigned char zstd_magic[] = { 0x28, 0xb5, 0x2f, 0xfd };

static bool is_zstd_package(unsigned char *buf, unsigned int len)
{
	return buf && len > sizeof(zstd_magic) &&
		!memcmp(buf, zstd_magic, sizeof(zstd_magic));
}

static int zstd_decompress(unsigned char *in_buf, unsigned int in_len,
			   unsigned char *out_buf, unsigned int out_buf_len,
			   unsigned int *pos, unsigned int *out_len)
{
	size_t frame_len, ret;
	ZSTD_DCtx *dctx;

	/* Only the first frame: the DTB may be appended to it. */
	frame_len = ZSTD_findFrameCompressedSize(in_buf, in_len);
	if (ZSTD_isError(frame_len)) {
		dprintf(CRITICAL, "zstd: truncated or damaged package: %d\n",
			ZSTD_getErrorCode(frame_len));
		return -1;
	}

	/* A second frame means this is only the first part of the kernel. */
	if (is_zstd_package(in_buf + frame_len, in_len - frame_len)) {
		dprintf(CRITICAL, "zstd: more than one frame is not supported\n");
		return -1;
	}

	dctx = ZSTD_createDCtx();
	if (!dctx) {
		dprintf(CRITICAL, "zstd: out of memory\n");
		return -1;
	}

	ret = ZSTD_decompressDCtx(dctx, out_buf, out_buf_len, in_buf, frame_len);
	ZSTD_freeDCtx(dctx);
	if (ZSTD_isError(ret)) {
		dprintf(CRITICAL, "zstd: decompression failed: %d\n",
			ZSTD_getErrorCode(ret));
		return -1;
	}

	if (pos)
		*pos = frame_len;
	if (out_len)
		*out_len = ret;
	return 0;
}

int is_compressed_package(unsigned char *buf, unsigned int len)
{
	return is_gzip_package(buf, len) || is_zstd_package(buf, len);
}

int decompress_package(unsigned char *in_buf, unsigned int in_len,
		       unsigned char *out_buf, unsigned int out_buf_len,
		       unsigned int *pos, unsigned int *out_len)
{
	if (is_zstd_package(in_buf, in_len))
		return zstd_decompress(in_buf, in_len, out_buf, out_buf_len,
				       pos, out_len);

	return decompress(in_buf, in_len, out_buf, out_buf_len, pos, out_len);
}
