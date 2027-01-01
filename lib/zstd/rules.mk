LOCAL_DIR := $(GET_LOCAL_DIR)

MODULES += lib/zlib_inflate

INCLUDES += -I$(LK_TOP_DIR)/lib/zlib_inflate

OBJS += \
	$(LOCAL_DIR)/decompress_package.o \
	$(LOCAL_DIR)/zstd.o

$(BUILDDIR)/lib/zstd/zstd.o: CFLAGS += -O3 -w
