/* SPDX-License-Identifier: BSD-3-Clause */
#ifndef __LIB_ZSTD_DECOMPRESS_PACKAGE_H
#define __LIB_ZSTD_DECOMPRESS_PACKAGE_H

/* Returns true if "buf" starts with a format decompress_package() can unpack. */
int is_compressed_package(unsigned char *buf, unsigned int len);

/*
 * Unpack the gzip or zstd package at "in_buf", see decompress() for the
 * parameters. Data after the package (e.g. an appended DTB) is ignored,
 * "pos" is set to its offset. Returns 0 on success.
 */
int decompress_package(unsigned char *in_buf, unsigned int in_len,
		       unsigned char *out_buf, unsigned int out_buf_len,
		       unsigned int *pos, unsigned int *out_len);

#endif /* __LIB_ZSTD_DECOMPRESS_PACKAGE_H */
