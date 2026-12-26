# SPDX-License-Identifier: BSD-3-Clause
LOCAL_DIR := $(GET_LOCAL_DIR)

# Filter out original panel implementation
OBJS := $(filter-out target/$(TARGET)/oem_panel.o, $(OBJS))

ifneq ($(wildcard $(LOCAL_DIR)/$(LK2ND_DISPLAY).c),)
OBJS += $(LOCAL_DIR)/$(LK2ND_DISPLAY).o
else
OBJS += $(LOCAL_DIR)/oem_panel.o
endif
