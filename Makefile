# Standard devkitPro nds template. Needs DEVKITARM and DEVKITPRO set.
# `make` produces welcome.nds. Everything else in this repository is a joke; this file is not.
.SUFFIXES:
ifeq ($(strip $(DEVKITARM)),)
$(error "Please set DEVKITARM in your environment. export DEVKITARM=<path to>devkitARM")
endif
include $(DEVKITARM)/ds_rules

TARGET   := welcome
SOURCES  := .
INCLUDES :=

ARCH     := -marm -mthumb-interwork -march=armv5te -mtune=arm946e-s
CFLAGS   := -g -Wall -O2 $(ARCH) -DARM9 -I$(LIBNDS)/include
LDFLAGS  := -specs=ds_arm9.specs -g $(ARCH)
LIBS     := -lnds9
LIBDIRS  := $(LIBNDS)

OFILES   := welcome.o

export LD := $(CC)
export OUTPUT := $(CURDIR)/$(TARGET)
export VPATH := $(CURDIR)
export LIBPATHS := $(foreach dir,$(LIBDIRS),-L$(dir)/lib)

all: $(TARGET).nds
$(TARGET).nds: $(TARGET).elf
$(TARGET).elf: $(OFILES)
clean:
	@rm -f $(OFILES) $(TARGET).elf $(TARGET).nds $(TARGET).arm9
