# ============================================================
#  Makefile — Yo-kai Watch 2 Decompilation (Nintendo 3DS)
# ============================================================

PYTHON   := python3
TOOLS    := tools
TOP      ?= 100
EXTRACT  := $(PYTHON) $(TOOLS)/extract_rom.py
PROGRESS := $(PYTHON) $(TOOLS)/audit_progress.py
CLASSES  := $(PYTHON) $(TOOLS)/extract_classes.py
CHECK    := $(PYTHON) $(TOOLS)/check_match.py
DUMP     := $(PYTHON) $(TOOLS)/dump_asm.py
REA      := $(PYTHON) $(TOOLS)/rea_evidence.py
INJECT   := $(PYTHON) $(TOOLS)/inject_code.py
LIVE     := $(PYTHON) $(TOOLS)/export_live.py
AZAHAR_MOD_DIR := $(HOME)/.local/share/azahar-emu/load/mods/00040000001B2900/exefs

CC       := arm-none-eabi-gcc
CXX      := arm-none-eabi-g++
AS       := arm-none-eabi-as
ASFLAGS  := -mcpu=mpcore -mfpu=vfpv2
CFLAGS   := -c -mcpu=mpcore -O3 -I . -I include
CXXFLAGS := -c -mcpu=mpcore -O3 -I . -I include -fno-rtti -fno-exceptions

C_SRCS   := $(shell find src -name '*.c' 2>/dev/null)
CPP_SRCS := $(shell find src -name '*.cpp' 2>/dev/null)
S_SRCS   := $(shell find src -name '*.s' 2>/dev/null)
OBJS     := $(patsubst src/%.c, build/src/%.o, $(C_SRCS)) \
            $(patsubst src/%.cpp, build/src/%.o, $(CPP_SRCS)) \
            $(patsubst src/%.s, build/src/%.o, $(S_SRCS))

.PHONY: all build extract progress classes check quality verify annotate inject dump rea report info clean distclean live hooks fallbacks overlaps

all: build

build: $(OBJS)

report: $(OBJS)
	@mkdir -p build expected
	@python3 tools/generate_report.py

hooks:
	@mkdir -p .git/hooks tools/hooks
	@chmod +x tools/hooks/pre-commit tools/hooks/pre-push
	@cp tools/hooks/pre-commit .git/hooks/pre-commit
	@cp tools/hooks/pre-push .git/hooks/pre-push
	@chmod +x .git/hooks/pre-commit .git/hooks/pre-push
	@git config core.hooksPath tools/hooks 2>/dev/null || true
	@echo "✅ Git pre-commit y pre-push hooks instalados y configurados correctamente."

info:
	@echo "============================================================"
	@echo "  Yo-kai Watch 2: Psychic Specters — Decompilation (3DS)"
	@echo "============================================================"
	@echo "Available targets:"
	@echo "  make check      - Compile and verify byte-matching of implemented functions"
	@echo "  make quality    - Run make check + overlap audit + readability audit"
	@echo "  make verify     - Alias for make quality"
	@echo "  make annotate   - Add mnemonic hints to the largest raw streams (TOP=100)"
	@echo "  make hooks      - Install Git pre-commit & pre-push hooks (CI & README checks)"
	@echo "  make inject     - Build 'build/code.bin' and install to Azahar emulator mods"
	@echo "  make dump       - Dump clean assembly for decomp.me (e.g. make dump FUNC=0x0010B6D8)"
	@echo "  make rea        - Run REA 3DS evidence inspector (make rea FUNC=0x001389CC or UNIT=CTR_Api.cpp)"
	@echo "  make progress   - Audit progress and update README tables"
	@echo "  make extract    - Inspect ROM and decompress 'code.bin'"
	@echo "  make clean      - Clean temporary build artifacts"
	@echo "  make distclean  - Also remove extracted binaries in 'extracted/'"
	@echo ""
	@if [ -f "extracted/code.raw.bin" ]; then \
		echo "✓ Decompressed executable present: extracted/code.raw.bin"; \
	elif [ -f "extracted/code.bin" ]; then \
		echo "✓ Executable 'code.bin' detected in extracted/"; \
	else \
		echo "⚠️ Extraction pending: run 'make extract' with a decrypted ROM"; \
	fi

extract:
	@$(EXTRACT)

progress:
	@if [ -f "extracted/code.raw.bin" ]; then \
		$(PYTHON) $(TOOLS)/generate_expected.py >/dev/null; \
	fi
	@$(PROGRESS) --update-readme
	@$(LIVE)

fallbacks:
	@$(PYTHON) $(TOOLS)/generate_gcc_fallbacks.py

overlaps:
	@$(PYTHON) $(TOOLS)/audit_catalog_overlaps.py

live:
	@$(LIVE)

classes:
	@$(CLASSES)

check: $(OBJS)
	@$(CHECK)

quality: check
	@$(PYTHON) $(TOOLS)/audit_catalog_overlaps.py
	@$(PYTHON) $(TOOLS)/audit_readability.py

verify: quality

annotate:
	@$(PYTHON) $(TOOLS)/annotate_raw_streams.py --top $(TOP)

inject: $(OBJS)
	@$(INJECT)
	@if [ -d "$(AZAHAR_MOD_DIR)" ]; then \
		cp build/code.bin "$(AZAHAR_MOD_DIR)/code.bin"; \
		echo "✅ Installed build/code.bin -> $(AZAHAR_MOD_DIR)/code.bin"; \
	fi

dump:
	@if [ -z "$(FUNC)" ]; then \
		echo "Usage: make dump FUNC=<address_or_symbol> [e.g. make dump FUNC=0x0010B6D8]"; \
	else \
		$(DUMP) $(FUNC) --plain; \
	fi

rea:
	@if [ -n "$(FUNC)" ]; then \
		$(REA) --func $(FUNC); \
	elif [ -n "$(UNIT)" ]; then \
		$(REA) --unit $(UNIT); \
	else \
		echo "Usage: make rea FUNC=<address_or_symbol> | make rea UNIT=<unit.cpp>"; \
	fi


build/src/game/loops/func_0010C870.o: CFLAGS += -ffixed-r3 -ffixed-r2
build/src/game/loops/func_0010C8A0.o: CFLAGS += -ffixed-r3 -ffixed-r2
build/src/game/loops/func_0010CA68.o: CFLAGS += -ffixed-r3 -ffixed-r2
build/src/game/loops/func_0011037C.o: CFLAGS += -ffixed-r3 -ffixed-r2
build/src/ctr/nn/math/math_ARMv6Asm.o: CFLAGS += -mfpu=vfpv2 -mfloat-abi=hard
build/src/ctr/nn/math/math_MTX.o: CFLAGS += -mfpu=vfpv2 -mfloat-abi=hard
build/src/ctr/nn/math/math_util.o: CFLAGS += -mfpu=vfpv2 -mfloat-abi=hard
build/src/ctr/nn/y2r/y2r_Leaf.o: CFLAGS += -mfpu=vfpv2 -mfloat-abi=hard
build/src/ctr/nn/snd/snd_Leaf.o: CFLAGS += -mfpu=vfpv2 -mfloat-abi=hard
build/src/game/loops/func_00110564.o: CFLAGS += -mfpu=vfpv2 -mfloat-abi=hard
build/src/game/loops/func_001105E4.o: CFLAGS += -mfpu=vfpv2 -mfloat-abi=hard
build/src/engine/engine_catalog_Expanded%.o: CFLAGS += -mfpu=vfpv2 -mfloat-abi=hard
build/src/engine/core/func_0014005C.o: CFLAGS += -ffixed-r3 -ffixed-r2
build/src/engine/lfw/lfw_Expanded.o: CFLAGS += -mfpu=vfpv2 -mfloat-abi=hard
build/src/engine/lfw/lfw_Remaining.o: CFLAGS += -mfpu=vfpv2 -mfloat-abi=hard
build/src/ctr/ctr_catalog_Expanded%.o: CFLAGS += -mfpu=vfpv2 -mfloat-abi=hard
build/src/game/game_catalog_Expanded%.o: CFLAGS += -mfpu=vfpv2 -mfloat-abi=hard
build/src/ctr/nn/os/os_Remaining.o: CFLAGS += -mfpu=vfpv2 -mfloat-abi=hard
build/src/ctr/nn/os/os_Leaf.o: CFLAGS += -mfpu=vfpv2 -mfloat-abi=hard
build/src/ctr/nn/snd/snd_Remaining.o: CFLAGS += -mfpu=vfpv2 -mfloat-abi=hard
build/src/ctr/nn/snd/snd_Leaf.o: CFLAGS += -mfpu=vfpv2 -mfloat-abi=hard
build/src/ctr/nn/dsp/dsp_Remaining.o: CFLAGS += -mfpu=vfpv2 -mfloat-abi=hard
build/src/ctr/svc/svc_Remaining.o: CFLAGS += -mfpu=vfpv2 -mfloat-abi=hard
build/src/ctr/nn/y2r/y2r_init.o: CFLAGS += -mfpu=vfpv2 -mfloat-abi=hard
build/src/ctr/nn/nex/nex_Remaining.o: CFLAGS += -mfpu=vfpv2 -mfloat-abi=hard
build/src/ctr/crt/crt_Remaining.o: CFLAGS += -mfpu=vfpv2 -mfloat-abi=hard
build/src/game/loops/func_001103B8.o: CFLAGS += -mfpu=vfpv2 -mfloat-abi=hard
build/src/game/loops/func_00110178.o: CFLAGS += -mfpu=vfpv2 -mfloat-abi=hard
build/src/game/loops/func_0010FED0.o: CFLAGS += -mfpu=vfpv2 -mfloat-abi=hard
build/src/game/loops/func_0010D248.o: CFLAGS += -mfpu=vfpv2 -mfloat-abi=hard
build/src/game/loops/func_00110BB0.o: CFLAGS += -mfpu=vfpv2 -mfloat-abi=hard

# Generated GCC-only fallbacks for ARMCC-specific functions.
build/src/ctr/nn/applet/applet.o: src/ctr/nn/applet/applet_gcc_fallback.inc
build/src/ctr/nn/dsp/CTR_Api.o: src/ctr/nn/dsp/CTR_Api_gcc_fallback.inc
build/src/ctr/nn/dsp/dsp_DSP.o: src/ctr/nn/dsp/dsp_DSP_gcc_fallback.inc
build/src/ctr/nn/ndm/ndm_Api.o: src/ctr/nn/ndm/ndm_Api_gcc_fallback.inc
build/src/ctr/nn/nex/NexElement.o: src/ctr/nn/nex/NexElement_gcc_fallback.inc
build/src/ctr/nn/nex/StationConnectionInfo.o: src/ctr/nn/nex/StationConnectionInfo_gcc_fallback.inc
build/src/ctr/nn/nex/qResult.o: src/ctr/nn/nex/qResult_gcc_fallback.inc
build/src/ctr/nn/os/os_Api.o: src/ctr/nn/os/os_Api_gcc_fallback.inc
build/src/ctr/nn/snd/snd_Dspsnd.o: src/ctr/nn/snd/snd_Dspsnd_gcc_fallback.inc
build/src/ctr/nn/y2r/detail_Api.o: src/ctr/nn/y2r/detail_Api_gcc_fallback.inc
build/src/ctr/nn/y2r/y2r_Y2r.o: src/ctr/nn/y2r/y2r_Y2r_gcc_fallback.inc
build/src/engine/lfw/lfwCLoop.o: src/engine/lfw/lfwCLoop_gcc_fallback.inc
build/src/game/loops/func_0010C880.o: src/game/loops/func_0010C880_gcc_fallback.inc
build/src/game/loops/func_0011054C.o: src/game/loops/func_0011054C_gcc_fallback.inc
build/src/ctr/nn/nex/func_003237B8.o: src/ctr/nn/nex/func_003237B8_gcc_fallback.inc
build/src/ctr/nn/nex/func_003237E4.o: src/ctr/nn/nex/func_003237E4_gcc_fallback.inc
build/src/ctr/nn/nex/func_00323810.o: src/ctr/nn/nex/func_00323810_gcc_fallback.inc
build/src/ctr/nn/nex/func_00323CB4.o: src/ctr/nn/nex/func_00323CB4_gcc_fallback.inc
build/src/ctr/nn/nex/func_00323CF4.o: src/ctr/nn/nex/func_00323CF4_gcc_fallback.inc
build/src/ctr/nn/cecd/func_002E8AD8.o: src/ctr/nn/cecd/func_002E8AD8_gcc_fallback.inc
build/src/ctr/nn/nex/func_003240C8.o: src/ctr/nn/nex/func_003240C8_gcc_fallback.inc
build/src/ctr/nn/nex/func_00324048.o: src/ctr/nn/nex/func_00324048_gcc_fallback.inc
build/src/game/core/func_001B0678.o: src/game/core/func_001B0678_gcc_fallback.inc
build/src/game/core/func_001CF814.o: src/game/core/func_001CF814_gcc_fallback.inc
build/src/game/core/func_001D3570.o: src/game/core/func_001D3570_gcc_fallback.inc
build/src/game/core/func_001E9A70.o: src/game/core/func_001E9A70_gcc_fallback.inc
build/src/game/core/func_001E9AC0.o: src/game/core/func_001E9AC0_gcc_fallback.inc
build/src/game/core/func_001E9B10.o: src/game/core/func_001E9B10_gcc_fallback.inc
build/src/game/core/func_001E9B60.o: src/game/core/func_001E9B60_gcc_fallback.inc
build/src/game/core/func_001E9BB0.o: src/game/core/func_001E9BB0_gcc_fallback.inc
build/src/game/core/func_001E9C00.o: src/game/core/func_001E9C00_gcc_fallback.inc
build/src/game/core/func_001E9EB4.o: src/game/core/func_001E9EB4_gcc_fallback.inc
build/src/game/core/func_001E9F04.o: src/game/core/func_001E9F04_gcc_fallback.inc
build/src/game/core/func_001E9F54.o: src/game/core/func_001E9F54_gcc_fallback.inc
build/src/game/core/func_001E9FA4.o: src/game/core/func_001E9FA4_gcc_fallback.inc
build/src/game/core/func_001E9FF4.o: src/game/core/func_001E9FF4_gcc_fallback.inc
build/src/game/core/func_001EA044.o: src/game/core/func_001EA044_gcc_fallback.inc
build/src/game/core/func_001EA094.o: src/game/core/func_001EA094_gcc_fallback.inc
build/src/game/core/func_001EA0E4.o: src/game/core/func_001EA0E4_gcc_fallback.inc
build/src/game/core/func_001EA3B8.o: src/game/core/func_001EA3B8_gcc_fallback.inc
build/src/game/core/func_001EA408.o: src/game/core/func_001EA408_gcc_fallback.inc
build/src/game/core/func_001EA458.o: src/game/core/func_001EA458_gcc_fallback.inc
build/src/game/core/func_001EA70C.o: src/game/core/func_001EA70C_gcc_fallback.inc
build/src/game/core/func_001EA75C.o: src/game/core/func_001EA75C_gcc_fallback.inc
build/src/game/core/func_001EA7AC.o: src/game/core/func_001EA7AC_gcc_fallback.inc
build/src/game/core/func_001EA7FC.o: src/game/core/func_001EA7FC_gcc_fallback.inc
build/src/game/core/func_001EA84C.o: src/game/core/func_001EA84C_gcc_fallback.inc
build/src/game/core/func_001EA89C.o: src/game/core/func_001EA89C_gcc_fallback.inc
build/src/game/core/func_001EA8EC.o: src/game/core/func_001EA8EC_gcc_fallback.inc
build/src/game/core/func_001EA93C.o: src/game/core/func_001EA93C_gcc_fallback.inc
build/src/game/core/func_005305B4.o: src/game/core/func_005305B4_gcc_fallback.inc
build/src/game/core/func_00453208.o: src/game/core/func_00453208_gcc_fallback.inc
build/src/ctr/nn/nex/func_00341AB0.o: src/ctr/nn/nex/func_00341AB0_gcc_fallback.inc
build/src/game/core/func_001FE418.o: src/game/core/func_001FE418_gcc_fallback.inc
build/src/game/core/func_003CAEE4.o: src/game/core/func_003CAEE4_gcc_fallback.inc
build/src/game/core/func_004B0C04.o: src/game/core/func_004B0C04_gcc_fallback.inc
build/src/ctr/nn/nex/func_0033C0E8.o: src/ctr/nn/nex/func_0033C0E8_gcc_fallback.inc
build/src/engine/lxp/func_0024E110.o: src/engine/lxp/func_0024E110_gcc_fallback.inc
build/src/engine/lxp/func_0025410C.o: src/engine/lxp/func_0025410C_gcc_fallback.inc
build/src/engine/lxp/func_0025EA3C.o: src/engine/lxp/func_0025EA3C_gcc_fallback.inc
build/src/engine/lxp/func_0025ECA0.o: src/engine/lxp/func_0025ECA0_gcc_fallback.inc
build/src/engine/lxp/func_0025EEBC.o: src/engine/lxp/func_0025EEBC_gcc_fallback.inc
build/src/engine/lxp/func_0025F158.o: src/engine/lxp/func_0025F158_gcc_fallback.inc
build/src/engine/lxp/func_0025F3CC.o: src/engine/lxp/func_0025F3CC_gcc_fallback.inc
build/src/game/core/func_005034B0.o: src/game/core/func_005034B0_gcc_fallback.inc
build/src/game/core/func_005034CC.o: src/game/core/func_005034CC_gcc_fallback.inc
build/src/game/core/func_0050B5BC.o: src/game/core/func_0050B5BC_gcc_fallback.inc
build/src/game/core/func_0050B5D8.o: src/game/core/func_0050B5D8_gcc_fallback.inc
build/src/game/core/func_0050B5F4.o: src/game/core/func_0050B5F4_gcc_fallback.inc
build/src/ctr/nn/cecd/func_002CF45C.o: src/ctr/nn/cecd/func_002CF45C_gcc_fallback.inc
build/src/game/core/func_004DCACC.o: src/game/core/func_004DCACC_gcc_fallback.inc
build/src/game/core/func_004DCB08.o: src/game/core/func_004DCB08_gcc_fallback.inc
build/src/game/core/func_004DCB44.o: src/game/core/func_004DCB44_gcc_fallback.inc
build/src/game/core/func_004DCBA4.o: src/game/core/func_004DCBA4_gcc_fallback.inc
build/src/game/core/func_004DCBDC.o: src/game/core/func_004DCBDC_gcc_fallback.inc

WIBO     := tools/wibo
ARMCC    := $(WIBO) tools/armcc/4.0/b821/bin/armcc.exe
ARMFLAGS := --cpu=mpcore -O3 --gnu -Otime -c -I . -I include
build/src/ctr/nn/nex/qResult.o: ARMFLAGS += -Otime
build/src/ctr/nn/applet/applet.o: ARMFLAGS += --split_sections
build/src/ctr/nn/dsp/dsp_DSP.o: ARMFLAGS += --split_sections
build/src/ctr/nn/dsp/CTR_Api.o: ARMFLAGS += --split_sections
build/src/ctr/nn/ndm/ndm_Api.o: ARMFLAGS += --split_sections
build/src/ctr/nn/os/os_Api.o: ARMFLAGS += --split_sections
build/src/ctr/nn/y2r/y2r_Y2r.o: ARMFLAGS += --split_sections --cpu=arm1136j-s
build/src/ctr/nn/y2r/detail_Api.o: ARMFLAGS += --split_sections
build/src/ctr/nn/nex/nex_RootObject.o: ARMFLAGS += --split_sections
build/src/engine/lfw/lfwCLoopEmpty.o: ARMFLAGS += --split_sections
build/src/engine/lfw/lfwCLoop.o: ARMFLAGS += --split_sections
build/src/engine/lxp/lxpCMemory.o: ARMFLAGS += --split_sections
build/src/engine/core/lfwCObjManager.o: ARMFLAGS += --split_sections

build/src/game/loops/func_0010C880.o: ARMFLAGS += -Otime
build/src/ctr/nn/nex/func_003237B8.o: ARMFLAGS += -Otime
build/src/ctr/nn/nex/func_003237E4.o: ARMFLAGS += -Otime
build/src/ctr/nn/nex/func_00323810.o: ARMFLAGS += -Otime
build/src/game/loops/func_0010C880.o: src/game/loops/func_0010C880.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

build/src/game/loops/func_0011054C.o: src/game/loops/func_0011054C.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

build/src/ctr/nn/nex/func_003237B8.o: src/ctr/nn/nex/func_003237B8.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

build/src/ctr/nn/nex/func_003237E4.o: src/ctr/nn/nex/func_003237E4.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.1/b1049/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.1/b1049/bin/armcc.exe $(ARMFLAGS) $< -o $@; \
	elif [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

build/src/ctr/nn/nex/func_00323810.o: src/ctr/nn/nex/func_00323810.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.1/b1049/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.1/b1049/bin/armcc.exe $(ARMFLAGS) $< -o $@; \
	elif [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

build/src/ctr/nn/nex/func_00323CB4.o: src/ctr/nn/nex/func_00323CB4.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.1/b1049/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.1/b1049/bin/armcc.exe $(ARMFLAGS) $< -o $@; \
	elif [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

build/src/ctr/nn/nex/func_00323CF4.o: src/ctr/nn/nex/func_00323CF4.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.1/b1049/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.1/b1049/bin/armcc.exe $(ARMFLAGS) $< -o $@; \
	elif [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

build/src/ctr/nn/cecd/func_002E8AD8.o: src/ctr/nn/cecd/func_002E8AD8.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.1/b1049/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.1/b1049/bin/armcc.exe $(ARMFLAGS) $< -o $@; \
	elif [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

build/src/ctr/nn/nex/func_003240C8.o: src/ctr/nn/nex/func_003240C8.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.1/b1049/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.1/b1049/bin/armcc.exe $(ARMFLAGS) $< -o $@; \
	elif [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

build/src/ctr/nn/nex/func_00324048.o: src/ctr/nn/nex/func_00324048.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.1/b1049/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.1/b1049/bin/armcc.exe $(ARMFLAGS) $< -o $@; \
	elif [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

build/src/game/core/func_005305B4.o: src/game/core/func_005305B4.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.1/b1049/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.1/b1049/bin/armcc.exe $(ARMFLAGS) $< -o $@; \
	elif [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

build/src/game/core/func_00453208.o: src/game/core/func_00453208.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.1/b1049/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.1/b1049/bin/armcc.exe $(ARMFLAGS) $< -o $@; \
	elif [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

build/src/ctr/nn/nex/func_00341AB0.o: src/ctr/nn/nex/func_00341AB0.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.1/b1049/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.1/b1049/bin/armcc.exe $(ARMFLAGS) $< -o $@; \
	elif [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

build/src/game/core/func_001FE418.o: src/game/core/func_001FE418.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.1/b1049/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.1/b1049/bin/armcc.exe $(ARMFLAGS) $< -o $@; \
	elif [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

build/src/game/core/func_003CAEE4.o: src/game/core/func_003CAEE4.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.1/b1049/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.1/b1049/bin/armcc.exe $(ARMFLAGS) $< -o $@; \
	elif [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

build/src/game/core/func_004B0C04.o: src/game/core/func_004B0C04.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.1/b1049/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.1/b1049/bin/armcc.exe $(ARMFLAGS) $< -o $@; \
	elif [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

build/src/ctr/nn/nex/func_0033C0E8.o: src/ctr/nn/nex/func_0033C0E8.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.1/b1049/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.1/b1049/bin/armcc.exe $(ARMFLAGS) $< -o $@; \
	elif [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

build/src/engine/lxp/func_0024E110.o: src/engine/lxp/func_0024E110.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

build/src/engine/lxp/func_0025410C.o: src/engine/lxp/func_0025410C.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

build/src/engine/lxp/func_0025EA3C.o: src/engine/lxp/func_0025EA3C.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

build/src/engine/lxp/func_0025ECA0.o: src/engine/lxp/func_0025ECA0.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

build/src/engine/lxp/func_0025EEBC.o: src/engine/lxp/func_0025EEBC.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

build/src/engine/lxp/func_0025F158.o: src/engine/lxp/func_0025F158.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

build/src/engine/lxp/func_0025F3CC.o: src/engine/lxp/func_0025F3CC.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

build/src/game/core/func_005034B0.o: src/game/core/func_005034B0.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

build/src/game/core/func_005034CC.o: src/game/core/func_005034CC.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

build/src/game/core/func_0050B5BC.o: src/game/core/func_0050B5BC.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

build/src/game/core/func_0050B5D8.o: src/game/core/func_0050B5D8.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

build/src/game/core/func_0050B5F4.o: src/game/core/func_0050B5F4.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

build/src/ctr/nn/cecd/func_002CF45C.o: src/ctr/nn/cecd/func_002CF45C.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.1/b1049/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.1/b1049/bin/armcc.exe $(ARMFLAGS) $< -o $@; \
	elif [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

build/src/game/core/func_004DCACC.o: src/game/core/func_004DCACC.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.1/b1049/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.1/b1049/bin/armcc.exe $(ARMFLAGS) $< -o $@; \
	elif [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

build/src/game/core/func_004DCB08.o: src/game/core/func_004DCB08.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.1/b1049/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.1/b1049/bin/armcc.exe $(ARMFLAGS) $< -o $@; \
	elif [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

build/src/game/core/func_004DCB44.o: src/game/core/func_004DCB44.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.1/b1049/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.1/b1049/bin/armcc.exe $(ARMFLAGS) $< -o $@; \
	elif [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

build/src/game/core/func_004DCBA4.o: src/game/core/func_004DCBA4.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.1/b1049/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.1/b1049/bin/armcc.exe $(ARMFLAGS) $< -o $@; \
	elif [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

build/src/game/core/func_004DCBDC.o: src/game/core/func_004DCBDC.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.1/b1049/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.1/b1049/bin/armcc.exe $(ARMFLAGS) $< -o $@; \
	elif [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

build/src/ctr/nn/dsp/dsp_DSP.o: src/ctr/nn/dsp/dsp_DSP.cpp
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.1/b1049/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.1/b1049/bin/armcc.exe $(ARMFLAGS) --split_sections --cpp $< -o $@; \
	elif [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) --split_sections --cpp $< -o $@; \
	else \
		$(CXX) $(CXXFLAGS) -ffunction-sections $< -o $@; \
	fi

build/src/ctr/nn/dsp/CTR_Api.o: src/ctr/nn/dsp/CTR_Api.cpp
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ] && [ -f "tools/armcc/4.1/b1049/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) --split_sections --cpp $< -o $@.p1 && \
		$(WIBO) tools/armcc/4.1/b1049/bin/armcc.exe $(ARMFLAGS) -DCTR_API_PASS_B1049 -Otime --split_sections --cpp $< -o $@.p2 && \
		arm-none-eabi-ld -r $@.p1 $@.p2 -o $@ && rm -f $@.p1 $@.p2; \
	elif [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) --split_sections --cpp $< -o $@; \
	else \
		$(CXX) $(CXXFLAGS) -ffunction-sections $< -o $@; \
	fi

build/src/ctr/nn/snd/snd_Dspsnd.o: src/ctr/nn/snd/snd_Dspsnd.cpp
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ] && [ -f "tools/armcc/4.1/b1049/bin/armcc.exe" ] && [ -f "tools/armcc/4.1/b561/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) --split_sections --cpp $< -o $@.p1 && \
		$(WIBO) tools/armcc/4.1/b1049/bin/armcc.exe --cpu=mpcore -O2 -Otime -Ono_tailcall --gnu -c -I . -I include -DSND_DSPSND_PASS_B1049 --split_sections --cpp $< -o $@.p2 && \
		$(WIBO) tools/armcc/4.1/b561/bin/armcc.exe $(ARMFLAGS) -Otime -DSND_DSPSND_PASS_B561 --split_sections --cpp $< -o $@.p3 && \
		arm-none-eabi-ld -r $@.p1 $@.p2 $@.p3 -o $@ && rm -f $@.p1 $@.p2 $@.p3; \
	elif [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) --split_sections --cpp $< -o $@; \
	else \
		$(CXX) $(CXXFLAGS) -ffunction-sections $< -o $@; \
	fi

build/src/engine/lfw/lfwCLoop.o: src/engine/lfw/lfwCLoop.cpp
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.1/b1049/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.1/b1049/bin/armcc.exe $(ARMFLAGS) --split_sections --cpp $< -o $@; \
	elif [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) --split_sections --cpp $< -o $@; \
	else \
		$(CXX) $(CXXFLAGS) -ffunction-sections $< -o $@; \
	fi

build/%.o: %.c
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) $< -o $@

build/%.o: %.cpp
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) --cpp $< -o $@; \
	else \
		$(CXX) $(CXXFLAGS) $< -o $@; \
	fi

build/%.o: %.s
	@mkdir -p $(dir $@)
	$(AS) $(ASFLAGS) $< -o $@

clean:
	@rm -rf build/
	@echo "Build cleaned."

distclean: clean
	@rm -rf extracted/
	@echo "Extracted binaries removed."

# Pilot C per-object flags

# Pilot C per-object flags (batch 3)
build/src/engine/lxp/func_0012F1D4.o: CFLAGS += -fno-optimize-sibling-calls
build/src/ctr/nn/cecd/func_002FEF8C.o: CFLAGS += -fno-optimize-sibling-calls

# Pilot C per-object flags (batch 4)

# Pilot C per-object flags (batch 5)
build/src/game/core/func_00117B54.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3
build/src/game/core/func_001D1C4C.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3
build/src/game/core/func_001D1C5C.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3

# Pilot C per-object flags (batch 6)
build/src/game/core/func_0051EB84.o: CFLAGS += -ffixed-r2 -ffixed-r3

# Pilot C per-object flags (batch 7)
build/src/game/core/func_003DC854.o: CFLAGS += -ffixed-r1 -ffixed-r3
build/src/ctr/nn/nex/func_00342D80.o: CFLAGS += -ffixed-r1 -ffixed-r3

# Pilot C per-object flags (batch 9)

# Pilot C per-object flags (batch 10)

# Pilot C per-object flags (batch 11)

# Pilot C batch 12 flags (ARMv5 codegen for legacy and/uxtb)

# Pilot C per-object flags (batch 12)

# Pilot C per-object flags (batch 15)

# Pilot C clang targets
build/src/game/core/func_0014DF3C.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_0014E0EC.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_00389768.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_003897A8.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/engine/lxp/func_0012BC78.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/engine/core/func_005B6128.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/engine/core/func_005B6218.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/engine/core/func_0062D320.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/engine/core/func_006355F8.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/engine/core/func_0063A67C.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/engine/core/func_0065E658.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/engine/core/func_00668D7C.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/engine/core/func_00669094.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/engine/core/func_0066F9B0.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/engine/core/func_00673620.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/engine/core/func_00675F5C.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/ctr/nn/nex/func_00352EAC.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include

# Pilot C batch 16 flags
build/src/game/core/func_001AB47C.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_001AB48C.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_003B3344.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_001CE5C8.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/ctr/nn/nex/func_0030D048.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_0038B900.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include

# Pilot C batch 16 flags (fixed scratch register)

build/src/engine/core/func_0065F3F8.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include

# Pilot C clang batch
build/src/game/core/func_0027BA7C.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_0016ED8C.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_003893E4.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_0015E734.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_0053E8AC.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/engine/core/func_005900F0.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/engine/core/func_00590100.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/engine/core/func_00590288.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/engine/lxp/func_0023AC34.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/engine/core/func_005F89DC.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/engine/lxp/func_00131808.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/engine/lxp/func_00133C38.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/ctr/nn/cecd/func_002EBF50.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/ctr/nn/cecd/func_002F1244.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/ctr/nn/nex/func_00318EBC.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/ctr/nn/nex/func_00321608.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/ctr/nn/nex/func_003408F8.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/ctr/nn/nex/func_003549A0.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/ctr/nn/nex/func_0032EC1C.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/ctr/nn/nex/func_0032EC34.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/ctr/nn/nex/func_00360E9C.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/ctr/nn/nex/func_00369504.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include

# Pilot C clang batch
build/src/game/core/func_004B07F0.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_004B0884.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_004CBF78.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_004CC01C.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_004CC044.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_001AEB6C.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_001AEB94.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_001B0BF4.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_001B2ED4.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_001B2F40.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_001B78E4.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_001BA1DC.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_001BA334.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_001C0AC4.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_001C1A78.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_001C2120.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_001C2278.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_001C239C.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_001C29CC.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_001C29F4.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_001C2A3C.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_001C2BB4.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_001C2BDC.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_001C2D68.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_001C3450.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_001C3638.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_001C3660.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_001CDBEC.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_001CDC14.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_001CDDC8.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_001D4228.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_001D4360.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_001D4388.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_001D44E4.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_001D469C.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_001D46C4.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_001D46EC.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_001D4954.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_001D497C.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_001D49A4.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_001DB504.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_001E1194.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_001E1220.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_001EDA44.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_001E28F4.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_001EBAF4.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/engine/core/func_00365E9C.o: CC := clang
build/src/engine/core/func_00365E9C.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/engine/core/func_00637324.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/engine/core/func_0063733C.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/engine/core/func_00637430.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/engine/core/func_00637544.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_0014C824.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_0014CA18.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_00161DE4.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_0010AC14.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_00149F08.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_0017D73C.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_0017EAB4.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_001FC128.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_002779A4.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_0040E494.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_0015BE68.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_00561C1C.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_00451924.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/engine/core/func_005F8B34.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/engine/core/func_006051D0.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/engine/core/func_00637628.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/engine/core/func_00639B40.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/engine/core/func_00641984.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/engine/core/func_0065F560.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/engine/core/func_0065F8C0.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/engine/core/func_0065F9D8.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/engine/core/func_006A8EC4.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/engine/core/func_0013EED4.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/engine/lxp/func_002041B8.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/engine/lxp/func_0012F7D4.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/engine/lxp/func_00130BB0.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/ctr/nn/nex/func_003004C4.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/ctr/nn/nex/func_003388BC.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/ctr/nn/nex/func_003389C8.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/ctr/nn/nex/func_00338AE8.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/ctr/nn/nex/func_00341368.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/ctr/nn/nex/func_0035ED98.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/ctr/nn/nex/func_0035EDA4.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/ctr/nn/cecd/func_002C7F10.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/ctr/nn/cecd/func_002C7F44.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/ctr/nn/cecd/func_002EFD24.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/ctr/nn/nex/func_00337564.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/ctr/nn/cecd/func_002F4344.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_0042366C.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/ctr/nn/cecd/func_0028608C.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_003E0854.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_004AF310.o: CFLAGS += -mfpu=vfpv2 -mfloat-abi=hard
build/src/game/core/func_004C2B10.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_00389D30.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_003B3E24.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_0015E6E4.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_00178E38.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/ctr/nn/nex/func_0035704C.o: CFLAGS += -ffixed-r0 -ffixed-r2 -ffixed-r3
build/src/ctr/nn/nex/func_0031E8F0.o: CFLAGS += -mfpu=vfpv2 -mfloat-abi=hard -ffixed-r2 -ffixed-r3
build/src/engine/core/func_005F4D6C.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/engine/core/func_005C3614.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/engine/core/func_006A2B0C.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/engine/core/func_00619E3C.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_00170798.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/game/core/func_00277CA0.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/engine/lxp/func_002041C4.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/engine/lxp/func_00213AD0.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/engine/core/func_005BE118.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/ctr/nn/nex/func_0031EE28.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/engine/core/func_0013AF6C.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/engine/core/func_005B6648.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/engine/core/func_0061AABC.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include
build/src/engine/core/func_006B7ECC.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include



build/src/engine/core/engine_core_00652A30.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3 -fno-ipa-icf -fno-inline
build/src/engine/core/engine_core_0063EF90.o: CFLAGS += -ffixed-r2 -ffixed-r3 -fno-ipa-icf -fno-inline
build/src/game/core/game_core_004BFC98.o: CFLAGS += -fno-ipa-icf -fno-inline

build/src/engine/core/engine_core_005B60F8.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3 -fno-ipa-icf -fno-inline

build/src/engine/core/engine_core_005B6190.o: CFLAGS += -fno-ipa-icf -fno-inline

build/src/engine/core/engine_core_005B616C.o: CFLAGS += -mfpu=vfpv2 -mfloat-abi=hard -fno-ipa-icf -fno-inline

build/src/engine/core/engine_core_005B6138.o: CFLAGS += -mcpu=arm926ej-s -ffixed-r1 -ffixed-r2 -ffixed-r3 -fno-ipa-icf -fno-inline

build/src/engine/core/engine_core_00673D90.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3 -fno-ipa-icf -fno-inline

build/src/engine/lxp/engine_lxp_002529B4.o: CFLAGS += -ffixed-r2 -ffixed-r3 -fno-ipa-icf -fno-inline

build/src/engine/core/engine_core_00699AE4.o: CFLAGS += -fno-ipa-icf -fno-inline

build/src/ctr/nn/nex/nex_00318C78.o: CFLAGS += -fno-ipa-icf -fno-inline

build/src/game/core/game_core_q_wrappers.o: CC := clang
build/src/game/core/game_core_q_wrappers.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -fno-inline -c -I . -I include

build/src/ctr/nn/cecd/cecd_00280EAC.o: CFLAGS += -fno-optimize-sibling-calls -fno-ipa-icf -fno-inline

build/src/engine/core/engine_core_0066FA74.o: CFLAGS += -fno-ipa-icf -fno-inline

build/src/engine/core/engine_core_00670550.o: CFLAGS += -fno-ipa-icf -fno-inline

build/src/ctr/nn/cecd/cecd_00280E10.o: CFLAGS += -ffixed-r2 -ffixed-r3 -fno-ipa-icf -fno-inline

build/src/engine/core/engine_core_00637324.o: CC := clang
build/src/engine/core/engine_core_00637324.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -fno-inline -c -I . -I include

build/src/game/core/game_core_xcall_0040F40C.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3 -fno-ipa-icf -fno-inline

build/src/game/core/game_core_00117684.o: CFLAGS += -ffixed-r2 -ffixed-r3 -fno-ipa-icf -fno-inline

build/src/game/core/game_core_00166790.o: CFLAGS += -ffixed-r2 -ffixed-r3 -fno-ipa-icf -fno-inline

build/src/game/core/game_core_001FC048.o: CFLAGS += -ffixed-r2 -ffixed-r3 -fno-ipa-icf -fno-inline

build/src/game/core/game_core_00391B6C.o: CFLAGS += -ffixed-r2 -ffixed-r3 -fno-ipa-icf -fno-inline

build/src/game/core/game_core_00392340.o: CFLAGS += -ffixed-r2 -ffixed-r3 -fno-ipa-icf -fno-inline

build/src/engine/core/engine_core_0058B8EC.o: CFLAGS += -fno-ipa-icf -fno-inline

build/src/engine/core/engine_core_0060BBFC.o: CFLAGS += -fno-ipa-icf -fno-inline

build/src/engine/core/engine_core_0065CF74.o: CFLAGS += -fno-ipa-icf -fno-inline

build/src/engine/core/engine_core_006A8EAC.o: CFLAGS += -fno-ipa-icf -fno-inline

build/src/engine/core/engine_core_0013CAC4.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3 -fno-ipa-icf -fno-inline

build/src/engine/core/engine_core_00590BC8.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3 -fno-ipa-icf -fno-inline

build/src/engine/core/engine_core_0063658C.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3 -fno-ipa-icf -fno-inline

build/src/engine/core/engine_core_0013AF6C.o: CC := clang
build/src/engine/core/engine_core_0013AF6C.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -fno-inline -c -I . -I include

build/src/engine/core/engine_core_005900F0.o: CC := clang
build/src/engine/core/engine_core_005900F0.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -fno-inline -c -I . -I include

build/src/engine/core/engine_core_0065E658.o: CC := clang
build/src/engine/core/engine_core_0065E658.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -fno-inline -c -I . -I include

build/src/ctr/nn/nex/ctr_nex_003109C0.o: CFLAGS += -ffixed-r2 -ffixed-r3 -fno-ipa-icf -fno-inline

build/src/ctr/nn/nex/ctr_nex_00342760.o: CFLAGS += -ffixed-r2 -ffixed-r3 -fno-ipa-icf -fno-inline

build/src/engine/core/engine_core_001410C8.o: CFLAGS += -ffixed-r2 -ffixed-r3 -fno-ipa-icf -fno-inline

build/src/engine/core/engine_core_005804AC.o: CFLAGS += -ffixed-r2 -ffixed-r3 -fno-ipa-icf -fno-inline

build/src/engine/core/engine_core_0063F140.o: CFLAGS += -ffixed-r2 -ffixed-r3 -fno-ipa-icf -fno-inline

build/src/ctr/nn/nex/ctr_nex_00307748.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3 -fno-ipa-icf -fno-inline

build/src/ctr/nn/nex/ctr_nex_0031F430.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3 -fno-ipa-icf -fno-inline

build/src/ctr/nn/nex/ctr_nex_003004C4.o: CC := clang
build/src/ctr/nn/nex/ctr_nex_003004C4.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -fno-inline -c -I . -I include

build/src/engine/lxp/engine_lxp_001300E4.o: CFLAGS += -ffixed-r2 -ffixed-r3 -fno-ipa-icf -fno-inline

build/src/ctr/nn/nex/ctr_nex_00300FA4.o: CFLAGS += -fno-ipa-icf -fno-inline

build/src/ctr/nn/cecd/ctr_cecd_0028B058.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3 -fno-ipa-icf -fno-inline

build/src/engine/lxp/engine_lxp_0012BDEC.o: CFLAGS += -fno-ipa-icf -fno-inline

build/src/engine/lxp/engine_lxp_0012C484.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3 -fno-ipa-icf -fno-inline

build/src/engine/core/engine_core_00581720.o: CFLAGS += -ffixed-r3 -ffixed-r2 -fno-ipa-icf -fno-inline

build/src/ctr/nn/cecd/ctr_cecd_002819EC.o: CFLAGS += -ffixed-r2 -ffixed-r3 -fno-ipa-icf -fno-inline

build/src/ctr/nn/cecd/ctr_cecd_002B99B8.o: CFLAGS += -fno-ipa-icf -fno-inline

build/src/engine/lxp/engine_lxp_0012BC78.o: CC := clang
build/src/engine/lxp/engine_lxp_0012BC78.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -fno-inline -c -I . -I include

build/src/engine/core/engine_core_0013EEBC.o: CFLAGS += -fno-optimize-sibling-calls -fno-ipa-icf -fno-inline

build/src/engine/core/engine_core_0060D2E4.o: CFLAGS += -fno-optimize-sibling-calls -fno-ipa-icf -fno-inline

build/src/game/core/game_core_00167050.o: CFLAGS += -fno-optimize-sibling-calls -fno-ipa-icf -fno-inline

build/src/game/core/game_core_00396F00.o: CFLAGS += -fno-optimize-sibling-calls -fno-ipa-icf -fno-inline

build/src/ctr/nn/cecd/ctr_cecd_0028608C.o: CC := clang
build/src/ctr/nn/cecd/ctr_cecd_0028608C.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -fno-inline -c -I . -I include

build/src/engine/core/engine_core_005B61DC.o: CFLAGS += -ffixed-r1 -ffixed-r3 -fno-ipa-icf -fno-inline

build/src/game/core/game_core_0017D730.o: CFLAGS += -mfpu=vfpv2 -mfloat-abi=hard -fno-ipa-icf -fno-inline

build/src/ctr/nn/nex/ctr_nex_00319DEC.o: CFLAGS += -fno-optimize-sibling-calls -fno-ipa-icf -fno-inline

build/src/game/core/game_core_0011892C.o: CFLAGS += -ffixed-r3 -fno-ipa-icf -fno-inline

build/src/ctr/nn/nex/ctr_nex_003134F0.o: CFLAGS += -ffixed-r3 -fno-ipa-icf -fno-inline

build/src/engine/core/engine_core_006588B0.o: CFLAGS += -mfpu=vfpv2 -mfloat-abi=hard -fno-ipa-icf -fno-inline

build/src/game/core/game_core_00117A6C.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3 -fno-ipa-icf -fno-inline

build/src/game/core/game_core_0011893C.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3 -fno-ipa-icf -fno-inline

build/src/game/core/game_core_0011FD30.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3 -fno-ipa-icf -fno-inline

build/src/game/core/game_core_00148EF4.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3 -fno-ipa-icf -fno-inline

build/src/game/core/game_core_0017261C.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3 -fno-ipa-icf -fno-inline

build/src/game/core/game_core_001799D4.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3 -fno-ipa-icf -fno-inline

build/src/game/core/game_core_001D1CD0.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3 -fno-ipa-icf -fno-inline

build/src/game/core/game_core_00384CB0.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3 -fno-ipa-icf -fno-inline

build/src/game/core/game_core_0041313C.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3 -fno-ipa-icf -fno-inline

build/src/game/core/game_core_0041C4EC.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3 -fno-ipa-icf -fno-inline

build/src/game/core/game_core_0053B2AC.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3 -fno-ipa-icf -fno-inline

build/src/game/core/game_core_00114274.o: CFLAGS += -fno-ipa-icf -fno-inline

build/src/game/core/game_core_001EE704.o: CFLAGS += -fno-ipa-icf -fno-inline

build/src/game/core/game_core_001FDD88.o: CFLAGS += -fno-ipa-icf -fno-inline

build/src/game/core/game_core_0037A848.o: CFLAGS += -fno-ipa-icf -fno-inline

build/src/game/core/game_core_004BFE68.o: CFLAGS += -fno-ipa-icf -fno-inline

build/src/game/core/game_core_00511410.o: CFLAGS += -fno-ipa-icf -fno-inline

build/src/game/core/game_core_0010AC14.o: CC := clang
build/src/game/core/game_core_0010AC14.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -fno-inline -c -I . -I include

build/src/game/core/game_core_00178E38.o: CC := clang
build/src/game/core/game_core_00178E38.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -fno-inline -c -I . -I include

build/src/game/core/game_core_003893E4.o: CC := clang
build/src/game/core/game_core_003893E4.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -fno-inline -c -I . -I include

build/src/game/core/game_core_003B3E24.o: CC := clang
build/src/game/core/game_core_003B3E24.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -fno-inline -c -I . -I include

build/src/engine/lxp/engine_lxp_0012F8A8.o: CFLAGS += -ffixed-r3 -fno-ipa-icf -fno-inline

build/src/engine/lxp/engine_lxp_00131428.o: CFLAGS += -ffixed-r1 -ffixed-r3 -fno-ipa-icf -fno-inline

build/src/game/core/game_core_004BFB44.o: CFLAGS += -fno-ipa-icf -fno-inline
build/src/engine/core/func_005B5FF8.o: CFLAGS += -fno-if-conversion -fno-if-conversion2 -ffixed-r2 -ffixed-r3
build/src/engine/core/func_006B8B6C.o: CC := clang
build/src/engine/core/func_006B8B6C.o: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -c -I . -I include

# Bulk ARMCC 4.1 batch: virtual-wrapper setters (0x001B0678 family).
ARMCC41_CORE_OBJS := build/src/game/core/func_001B0678.o build/src/game/core/func_001CF814.o build/src/game/core/func_001D3570.o build/src/game/core/func_001E9A70.o build/src/game/core/func_001E9AC0.o build/src/game/core/func_001E9B10.o build/src/game/core/func_001E9B60.o build/src/game/core/func_001E9BB0.o build/src/game/core/func_001E9C00.o build/src/game/core/func_001E9EB4.o build/src/game/core/func_001E9F04.o build/src/game/core/func_001E9F54.o build/src/game/core/func_001E9FA4.o build/src/game/core/func_001E9FF4.o build/src/game/core/func_001EA044.o build/src/game/core/func_001EA094.o build/src/game/core/func_001EA0E4.o build/src/game/core/func_001EA3B8.o build/src/game/core/func_001EA408.o build/src/game/core/func_001EA458.o build/src/game/core/func_001EA70C.o build/src/game/core/func_001EA75C.o build/src/game/core/func_001EA7AC.o build/src/game/core/func_001EA7FC.o build/src/game/core/func_001EA84C.o build/src/game/core/func_001EA89C.o build/src/game/core/func_001EA8EC.o build/src/game/core/func_001EA93C.o
$(ARMCC41_CORE_OBJS): build/src/game/core/%.o: src/game/core/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.1/b1049/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.1/b1049/bin/armcc.exe $(ARMFLAGS) $< -o $@; \
	elif [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# Bulk ARMCC 4.1 batch: child-value setters (0x001B1FA4 family).
build/src/game/core/func_001B1FA4.o: src/game/core/func_001B1FA4_gcc_fallback.inc
build/src/game/core/func_001B2F08.o: src/game/core/func_001B2F08_gcc_fallback.inc
build/src/game/core/func_001BD47C.o: src/game/core/func_001BD47C_gcc_fallback.inc
build/src/game/core/func_001BDB70.o: src/game/core/func_001BDB70_gcc_fallback.inc
build/src/game/core/func_001BDD98.o: src/game/core/func_001BDD98_gcc_fallback.inc
build/src/game/core/func_001BDFEC.o: src/game/core/func_001BDFEC_gcc_fallback.inc
build/src/game/core/func_001BEC7C.o: src/game/core/func_001BEC7C_gcc_fallback.inc
build/src/game/core/func_001C303C.o: src/game/core/func_001C303C_gcc_fallback.inc
build/src/game/core/func_001CDBB4.o: src/game/core/func_001CDBB4_gcc_fallback.inc
build/src/game/core/func_001DCB74.o: src/game/core/func_001DCB74_gcc_fallback.inc
build/src/game/core/func_004F172C.o: src/game/core/func_004F172C_gcc_fallback.inc
build/src/game/core/func_0054DE30.o: src/game/core/func_0054DE30_gcc_fallback.inc
ARMCC41_BATCH2_OBJS := build/src/game/core/func_001B1FA4.o build/src/game/core/func_001B2F08.o build/src/game/core/func_001BD47C.o build/src/game/core/func_001BDB70.o build/src/game/core/func_001BDD98.o build/src/game/core/func_001BDFEC.o build/src/game/core/func_001BEC7C.o build/src/game/core/func_001C303C.o build/src/game/core/func_001CDBB4.o build/src/game/core/func_001DCB74.o build/src/game/core/func_004F172C.o build/src/game/core/func_0054DE30.o
$(ARMCC41_BATCH2_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.1/b1049/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.1/b1049/bin/armcc.exe $(ARMFLAGS) $< -o $@; \
	elif [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# Bulk ARMCC 4.1 batch: value setters (0x003B6500 family).
build/src/game/core/func_003B6500.o: src/game/core/func_003B6500_gcc_fallback.inc
build/src/game/core/func_003D6F6C.o: src/game/core/func_003D6F6C_gcc_fallback.inc
build/src/game/core/func_003E37BC.o: src/game/core/func_003E37BC_gcc_fallback.inc
build/src/game/core/func_00447AD8.o: src/game/core/func_00447AD8_gcc_fallback.inc
build/src/game/core/func_004CB550.o: src/game/core/func_004CB550_gcc_fallback.inc
build/src/game/core/func_004F2B00.o: src/game/core/func_004F2B00_gcc_fallback.inc
build/src/game/core/func_0054771C.o: src/game/core/func_0054771C_gcc_fallback.inc
ARMCC41_BATCH3_OBJS := build/src/game/core/func_003B6500.o build/src/game/core/func_003D6F6C.o build/src/game/core/func_003E37BC.o build/src/game/core/func_00447AD8.o build/src/game/core/func_004CB550.o build/src/game/core/func_004F2B00.o build/src/game/core/func_0054771C.o
$(ARMCC41_BATCH3_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.1/b1049/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.1/b1049/bin/armcc.exe $(ARMFLAGS) $< -o $@; \
	elif [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# Bulk ARMCC 4.1 batch: LXP-family tail wrappers (0x002654E0 family).
build/src/game/core/func_002654E0.o: src/game/core/func_002654E0_gcc_fallback.inc
build/src/game/core/func_00272FA0.o: src/game/core/func_00272FA0_gcc_fallback.inc
build/src/game/core/func_0027927C.o: src/game/core/func_0027927C_gcc_fallback.inc
build/src/game/core/func_00279488.o: src/game/core/func_00279488_gcc_fallback.inc
ARMCC41_BATCH4_OBJS := build/src/game/core/func_002654E0.o build/src/game/core/func_00272FA0.o build/src/game/core/func_0027927C.o build/src/game/core/func_00279488.o
$(ARMCC41_BATCH4_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.1/b1049/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.1/b1049/bin/armcc.exe $(ARMFLAGS) $< -o $@; \
	elif [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# Bulk ARMCC 4.1 batch: self-value setters (0x003D6F44 family).
build/src/game/core/func_003D6F44.o: src/game/core/func_003D6F44_gcc_fallback.inc
build/src/game/core/func_004B0440.o: src/game/core/func_004B0440_gcc_fallback.inc
build/src/game/core/func_004CD6DC.o: src/game/core/func_004CD6DC_gcc_fallback.inc
build/src/game/core/func_004E5EC0.o: src/game/core/func_004E5EC0_gcc_fallback.inc
build/src/game/core/func_0050028C.o: src/game/core/func_0050028C_gcc_fallback.inc
build/src/game/core/func_00547D90.o: src/game/core/func_00547D90_gcc_fallback.inc
build/src/game/core/func_00547DF4.o: src/game/core/func_00547DF4_gcc_fallback.inc
ARMCC41_BATCH5_OBJS := build/src/game/core/func_003D6F44.o build/src/game/core/func_004B0440.o build/src/game/core/func_004CD6DC.o build/src/game/core/func_004E5EC0.o build/src/game/core/func_0050028C.o build/src/game/core/func_00547D90.o build/src/game/core/func_00547DF4.o
$(ARMCC41_BATCH5_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.1/b1049/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.1/b1049/bin/armcc.exe $(ARMFLAGS) $< -o $@; \
	elif [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# Bulk ARMCC 4.1 batch: cluster-family wrappers (0x001B1DE8 / 0x003E35B4).
build/src/game/core/func_001B1DE8.o: src/game/core/func_001B1DE8_gcc_fallback.inc
build/src/game/core/func_001B24E8.o: src/game/core/func_001B24E8_gcc_fallback.inc
build/src/game/core/func_001B252C.o: src/game/core/func_001B252C_gcc_fallback.inc
build/src/game/core/func_001B2750.o: src/game/core/func_001B2750_gcc_fallback.inc
build/src/game/core/func_001BDFA8.o: src/game/core/func_001BDFA8_gcc_fallback.inc
build/src/game/core/func_003E35B4.o: src/game/core/func_003E35B4_gcc_fallback.inc
build/src/game/core/func_005002B4.o: src/game/core/func_005002B4_gcc_fallback.inc
build/src/game/core/func_0050FC4C.o: src/game/core/func_0050FC4C_gcc_fallback.inc
build/src/game/core/func_0051BAA8.o: src/game/core/func_0051BAA8_gcc_fallback.inc
build/src/game/core/func_00522040.o: src/game/core/func_00522040_gcc_fallback.inc
ARMCC41_BATCH6_OBJS := build/src/game/core/func_001B1DE8.o build/src/game/core/func_001B24E8.o build/src/game/core/func_001B252C.o build/src/game/core/func_001B2750.o build/src/game/core/func_001BDFA8.o build/src/game/core/func_003E35B4.o build/src/game/core/func_005002B4.o build/src/game/core/func_0050FC4C.o build/src/game/core/func_0051BAA8.o build/src/game/core/func_00522040.o
$(ARMCC41_BATCH6_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.1/b1049/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.1/b1049/bin/armcc.exe $(ARMFLAGS) $< -o $@; \
	elif [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# Bulk ARMCC 4.1 batch: conditional tail wrappers (0x0032EEC8 / 0x00639344).
build/src/ctr/nn_nex/func_0032EEC8.o: src/ctr/nn_nex/func_0032EEC8_gcc_fallback.inc
build/src/ctr/nn_nex/func_0033A74C.o: src/ctr/nn_nex/func_0033A74C_gcc_fallback.inc
build/src/engine/core/func_00637F14.o: src/engine/core/func_00637F14_gcc_fallback.inc
build/src/engine/core/func_00658A58.o: src/engine/core/func_00658A58_gcc_fallback.inc
build/src/engine/core/func_00639344.o: src/engine/core/func_00639344_gcc_fallback.inc
build/src/engine/core/func_006398E8.o: src/engine/core/func_006398E8_gcc_fallback.inc
build/src/engine/core/func_0063990C.o: src/engine/core/func_0063990C_gcc_fallback.inc
build/src/engine/core/func_0063998C.o: src/engine/core/func_0063998C_gcc_fallback.inc
ARMCC41_BATCH7_OBJS := build/src/ctr/nn_nex/func_0032EEC8.o build/src/ctr/nn_nex/func_0033A74C.o build/src/engine/core/func_00637F14.o build/src/engine/core/func_00658A58.o build/src/engine/core/func_00639344.o build/src/engine/core/func_006398E8.o build/src/engine/core/func_0063990C.o build/src/engine/core/func_0063998C.o
$(ARMCC41_BATCH7_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.1/b1049/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.1/b1049/bin/armcc.exe $(ARMFLAGS) $< -o $@; \
	elif [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# Bulk ARMCC 4.1 batch: virtual-wrapper setters (0x001BC000 / 0x001CF864).
build/src/game/core/func_001BC000.o: src/game/core/func_001BC000_gcc_fallback.inc
build/src/game/core/func_001BCC14.o: src/game/core/func_001BCC14_gcc_fallback.inc
build/src/game/core/func_001BCFE0.o: src/game/core/func_001BCFE0_gcc_fallback.inc
build/src/game/core/func_001CF864.o: src/game/core/func_001CF864_gcc_fallback.inc
build/src/game/core/func_001D40F0.o: src/game/core/func_001D40F0_gcc_fallback.inc
build/src/game/core/func_001EA98C.o: src/game/core/func_001EA98C_gcc_fallback.inc
ARMCC41_BATCH8_OBJS := build/src/game/core/func_001BC000.o build/src/game/core/func_001BCC14.o build/src/game/core/func_001BCFE0.o build/src/game/core/func_001CF864.o build/src/game/core/func_001D40F0.o build/src/game/core/func_001EA98C.o
$(ARMCC41_BATCH8_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.1/b1049/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.1/b1049/bin/armcc.exe $(ARMFLAGS) $< -o $@; \
	elif [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# Bulk ARMCC 4.1 batch: boolean/init wrappers (0x001B9B50 / 0x00465A98).
build/src/game/core/func_001B9B50.o: src/game/core/func_001B9B50_gcc_fallback.inc
build/src/game/core/func_001BA08C.o: src/game/core/func_001BA08C_gcc_fallback.inc
build/src/game/core/func_001BA4B0.o: src/game/core/func_001BA4B0_gcc_fallback.inc
build/src/game/core/func_001D4914.o: src/game/core/func_001D4914_gcc_fallback.inc
build/src/game/core/func_00465A98.o: src/game/core/func_00465A98_gcc_fallback.inc
build/src/game/core/func_0048272C.o: src/game/core/func_0048272C_gcc_fallback.inc
build/src/game/core/func_004A58F0.o: src/game/core/func_004A58F0_gcc_fallback.inc
ARMCC41_BATCH9_OBJS := build/src/game/core/func_001B9B50.o build/src/game/core/func_001BA08C.o build/src/game/core/func_001BA4B0.o build/src/game/core/func_001D4914.o build/src/game/core/func_00465A98.o build/src/game/core/func_0048272C.o build/src/game/core/func_004A58F0.o
$(ARMCC41_BATCH9_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.1/b1049/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.1/b1049/bin/armcc.exe $(ARMFLAGS) $< -o $@; \
	elif [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# Bulk ARMCC 4.1 batch: chained/predicate wrapper clusters.
build/src/game/core/func_004BE680.o: src/game/core/func_004BE680_gcc_fallback.inc
build/src/game/core/func_004BFAE0.o: src/game/core/func_004BFAE0_gcc_fallback.inc
build/src/engine/core/func_00591410.o: src/engine/core/func_00591410_gcc_fallback.inc
build/src/game/core/func_004EFE18.o: src/game/core/func_004EFE18_gcc_fallback.inc
build/src/game/core/func_00519F38.o: src/game/core/func_00519F38_gcc_fallback.inc
build/src/engine/core/func_006249C0.o: src/engine/core/func_006249C0_gcc_fallback.inc
build/src/game/core/func_0055D7B0.o: src/game/core/func_0055D7B0_gcc_fallback.inc
build/src/engine/core/func_006399DC.o: src/engine/core/func_006399DC_gcc_fallback.inc
build/src/engine/core/func_00639B50.o: src/engine/core/func_00639B50_gcc_fallback.inc
build/src/game/core/func_00493D3C.o: src/game/core/func_00493D3C_gcc_fallback.inc
build/src/game/core/func_0050F9BC.o: src/game/core/func_0050F9BC_gcc_fallback.inc
build/src/game/core/func_00527230.o: src/game/core/func_00527230_gcc_fallback.inc
ARMCC41_BATCH10_OBJS := build/src/game/core/func_004BE680.o build/src/game/core/func_004BFAE0.o build/src/engine/core/func_00591410.o build/src/game/core/func_004EFE18.o build/src/game/core/func_00519F38.o build/src/engine/core/func_006249C0.o build/src/game/core/func_0055D7B0.o build/src/engine/core/func_006399DC.o build/src/engine/core/func_00639B50.o build/src/game/core/func_00493D3C.o build/src/game/core/func_0050F9BC.o build/src/game/core/func_00527230.o
$(ARMCC41_BATCH10_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.1/b1049/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.1/b1049/bin/armcc.exe $(ARMFLAGS) $< -o $@; \
	elif [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# Bulk ARMCC 4.1 batch: chained and stack-slot wrapper clusters.
build/src/game/core/func_004CA950.o: src/game/core/func_004CA950_gcc_fallback.inc
build/src/game/core/func_004E49E0.o: src/game/core/func_004E49E0_gcc_fallback.inc
build/src/game/core/func_00539104.o: src/game/core/func_00539104_gcc_fallback.inc
build/src/game/core/func_00494D40.o: src/game/core/func_00494D40_gcc_fallback.inc
build/src/game/core/func_004CCE20.o: src/game/core/func_004CCE20_gcc_fallback.inc
build/src/game/core/func_004CCE58.o: src/game/core/func_004CCE58_gcc_fallback.inc
ARMCC41_BATCH11_OBJS := build/src/game/core/func_004CA950.o build/src/game/core/func_004E49E0.o build/src/game/core/func_00539104.o build/src/game/core/func_00494D40.o build/src/game/core/func_004CCE20.o build/src/game/core/func_004CCE58.o
$(ARMCC41_BATCH11_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.1/b1049/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.1/b1049/bin/armcc.exe $(ARMFLAGS) $< -o $@; \
	elif [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# Bulk ARMCC 4.1 batch: two-member wrapper clusters (NEX, CECD, game/core).
build/src/ctr/nn_nex/func_0032ED88.o: src/ctr/nn_nex/func_0032ED88_gcc_fallback.inc
build/src/ctr/nn_nex/func_0033A65C.o: src/ctr/nn_nex/func_0033A65C_gcc_fallback.inc
build/src/ctr/nn_nex/func_0032EDF4.o: src/ctr/nn_nex/func_0032EDF4_gcc_fallback.inc
build/src/ctr/nn_nex/func_0033A6BC.o: src/ctr/nn_nex/func_0033A6BC_gcc_fallback.inc
build/src/ctr/nn_nex/func_0032EE78.o: src/ctr/nn_nex/func_0032EE78_gcc_fallback.inc
build/src/ctr/nn_nex/func_0033A6FC.o: src/ctr/nn_nex/func_0033A6FC_gcc_fallback.inc
build/src/game/core/func_001DC97C.o: src/game/core/func_001DC97C_gcc_fallback.inc
build/src/game/core/func_0052040C.o: src/game/core/func_0052040C_gcc_fallback.inc
build/src/ctr/nn_cecd/func_002BE994.o: src/ctr/nn_cecd/func_002BE994_gcc_fallback.inc
build/src/engine/core/func_00635E0C.o: src/engine/core/func_00635E0C_gcc_fallback.inc
ARMCC41_BATCH12_OBJS := build/src/ctr/nn_nex/func_0032ED88.o build/src/ctr/nn_nex/func_0033A65C.o build/src/ctr/nn_nex/func_0032EDF4.o build/src/ctr/nn_nex/func_0033A6BC.o build/src/ctr/nn_nex/func_0032EE78.o build/src/ctr/nn_nex/func_0033A6FC.o build/src/game/core/func_001DC97C.o build/src/game/core/func_0052040C.o build/src/ctr/nn_cecd/func_002BE994.o build/src/engine/core/func_00635E0C.o
$(ARMCC41_BATCH12_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.1/b1049/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.1/b1049/bin/armcc.exe $(ARMFLAGS) $< -o $@; \
	elif [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# Bulk ARMCC 4.1 batch: two-member stack/container/literal wrapper clusters.
build/src/engine/core/func_00593218.o: src/engine/core/func_00593218_gcc_fallback.inc
build/src/engine/core/func_005934A8.o: src/engine/core/func_005934A8_gcc_fallback.inc
build/src/game/core/func_003C2758.o: src/game/core/func_003C2758_gcc_fallback.inc
build/src/game/core/func_003C2794.o: src/game/core/func_003C2794_gcc_fallback.inc
build/src/game/core/func_004BFD88.o: src/game/core/func_004BFD88_gcc_fallback.inc
build/src/game/core/func_004F29E4.o: src/game/core/func_004F29E4_gcc_fallback.inc
build/src/game/core/func_001D43BC.o: src/game/core/func_001D43BC_gcc_fallback.inc
build/src/game/core/func_001F53E0.o: src/game/core/func_001F53E0_gcc_fallback.inc
ARMCC41_BATCH13_OBJS := build/src/engine/core/func_00593218.o build/src/engine/core/func_005934A8.o build/src/game/core/func_003C2758.o build/src/game/core/func_003C2794.o build/src/game/core/func_004BFD88.o build/src/game/core/func_004F29E4.o build/src/game/core/func_001D43BC.o build/src/game/core/func_001F53E0.o
$(ARMCC41_BATCH13_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.1/b1049/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.1/b1049/bin/armcc.exe $(ARMFLAGS) $< -o $@; \
	elif [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# Bulk ARMCC 4.1 batch: aligned/float/literal two-member clusters.
build/src/engine/lxp/func_00253FE8.o: src/engine/lxp/func_00253FE8_gcc_fallback.inc
build/src/engine/lxp/func_0025F048.o: src/engine/lxp/func_0025F048_gcc_fallback.inc
build/src/game/core/func_00548334.o: src/game/core/func_00548334_gcc_fallback.inc
build/src/game/core/func_005489F4.o: src/game/core/func_005489F4_gcc_fallback.inc
build/src/engine/core/func_00595CB0.o: src/engine/core/func_00595CB0_gcc_fallback.inc
build/src/engine/core/func_005964F0.o: src/engine/core/func_005964F0_gcc_fallback.inc
ARMCC41_BATCH14_OBJS := build/src/engine/lxp/func_00253FE8.o build/src/engine/lxp/func_0025F048.o build/src/game/core/func_00548334.o build/src/game/core/func_005489F4.o build/src/engine/core/func_00595CB0.o build/src/engine/core/func_005964F0.o
$(ARMCC41_BATCH14_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.1/b1049/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.1/b1049/bin/armcc.exe $(ARMFLAGS) $< -o $@; \
	elif [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# Bulk ARMCC 4.1 batch: state-byte guarded field transform pair.
build/src/engine/lxp/func_0021418C.o: src/engine/lxp/func_0021418C_gcc_fallback.inc
build/src/engine/lxp/func_002141CC.o: src/engine/lxp/func_002141CC_gcc_fallback.inc
ARMCC41_BATCH15_OBJS := build/src/engine/lxp/func_0021418C.o build/src/engine/lxp/func_002141CC.o
$(ARMCC41_BATCH15_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.1/b1049/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.1/b1049/bin/armcc.exe $(ARMFLAGS) $< -o $@; \
	elif [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# Bulk ARMCC 4.1 batch: guard-trimmed transform wrappers (game/core).
build/src/game/core/func_001B1E2C.o: src/game/core/func_001B1E2C_gcc_fallback.inc
build/src/game/core/func_001B2634.o: src/game/core/func_001B2634_gcc_fallback.inc
build/src/game/core/func_001C0CBC.o: src/game/core/func_001C0CBC_gcc_fallback.inc
build/src/game/core/func_001C1CCC.o: src/game/core/func_001C1CCC_gcc_fallback.inc
build/src/game/core/func_001C6B28.o: src/game/core/func_001C6B28_gcc_fallback.inc
build/src/game/core/func_001EA134.o: src/game/core/func_001EA134_gcc_fallback.inc
build/src/game/core/func_001AFC5C.o: src/game/core/func_001AFC5C_gcc_fallback.inc
build/src/game/core/func_001C3404.o: src/game/core/func_001C3404_gcc_fallback.inc
ARMCC41_BATCH16_OBJS := build/src/game/core/func_001B1E2C.o build/src/game/core/func_001B2634.o build/src/game/core/func_001C0CBC.o build/src/game/core/func_001C1CCC.o build/src/game/core/func_001C6B28.o build/src/game/core/func_001EA134.o build/src/game/core/func_001AFC5C.o build/src/game/core/func_001C3404.o
$(ARMCC41_BATCH16_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.1/b1049/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.1/b1049/bin/armcc.exe $(ARMFLAGS) $< -o $@; \
	elif [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# Bulk ARMCC 4.1 batch: conditional transform/setter pair.
build/src/game/core/func_001BBE44.o: src/game/core/func_001BBE44_gcc_fallback.inc
build/src/game/core/func_001BCA58.o: src/game/core/func_001BCA58_gcc_fallback.inc
ARMCC41_BATCH17_OBJS := build/src/game/core/func_001BBE44.o build/src/game/core/func_001BCA58.o
$(ARMCC41_BATCH17_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.1/b1049/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.1/b1049/bin/armcc.exe $(ARMFLAGS) $< -o $@; \
	elif [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# Bulk ARMCC 4.1 batch: three-argument transform/setter pairs.
build/src/game/core/func_001CF01C.o: src/game/core/func_001CF01C_gcc_fallback.inc
build/src/game/core/func_001CF638.o: src/game/core/func_001CF638_gcc_fallback.inc
build/src/game/core/func_001E9D28.o: src/game/core/func_001E9D28_gcc_fallback.inc
build/src/game/core/func_001EA580.o: src/game/core/func_001EA580_gcc_fallback.inc
ARMCC41_BATCH18_OBJS := build/src/game/core/func_001CF01C.o build/src/game/core/func_001CF638.o build/src/game/core/func_001E9D28.o build/src/game/core/func_001EA580.o
$(ARMCC41_BATCH18_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.1/b1049/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.1/b1049/bin/armcc.exe $(ARMFLAGS) $< -o $@; \
	elif [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# Bulk ARMCC 4.1 batch: conditional virtual-dispatch pair.
build/src/game/core/func_001BC6CC.o: src/game/core/func_001BC6CC_gcc_fallback.inc
build/src/game/core/func_001BD28C.o: src/game/core/func_001BD28C_gcc_fallback.inc
ARMCC41_BATCH19_OBJS := build/src/game/core/func_001BC6CC.o build/src/game/core/func_001BD28C.o
$(ARMCC41_BATCH19_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.1/b1049/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.1/b1049/bin/armcc.exe $(ARMFLAGS) $< -o $@; \
	elif [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# Bulk ARMCC 4.1 batch: inverted-field setter family.
build/src/game/core/func_001DACF8.o: src/game/core/func_001DACF8_gcc_fallback.inc
build/src/game/core/func_001DB3C0.o: src/game/core/func_001DB3C0_gcc_fallback.inc
build/src/game/core/func_001DAD4C.o: src/game/core/func_001DAD4C_gcc_fallback.inc
build/src/game/core/func_001DB414.o: src/game/core/func_001DB414_gcc_fallback.inc
build/src/game/core/func_001DADA0.o: src/game/core/func_001DADA0_gcc_fallback.inc
build/src/game/core/func_001DB468.o: src/game/core/func_001DB468_gcc_fallback.inc
ARMCC41_BATCH20_OBJS := build/src/game/core/func_001DACF8.o build/src/game/core/func_001DB3C0.o build/src/game/core/func_001DAD4C.o build/src/game/core/func_001DB414.o build/src/game/core/func_001DADA0.o build/src/game/core/func_001DB468.o
$(ARMCC41_BATCH20_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.1/b1049/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.1/b1049/bin/armcc.exe $(ARMFLAGS) $< -o $@; \
	elif [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# Bulk ARMCC 4.1 batch: conditional direct/triple transform pairs.
build/src/game/core/func_001E064C.o: src/game/core/func_001E064C_gcc_fallback.inc
build/src/game/core/func_001F44D4.o: src/game/core/func_001F44D4_gcc_fallback.inc
build/src/game/core/func_001B4654.o: src/game/core/func_001B4654_gcc_fallback.inc
build/src/game/core/func_001B5134.o: src/game/core/func_001B5134_gcc_fallback.inc
ARMCC41_BATCH21_OBJS := build/src/game/core/func_001E064C.o build/src/game/core/func_001F44D4.o build/src/game/core/func_001B4654.o build/src/game/core/func_001B5134.o
$(ARMCC41_BATCH21_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.1/b1049/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.1/b1049/bin/armcc.exe $(ARMFLAGS) $< -o $@; \
	elif [ -f "tools/armcc/4.0/b821/bin/armcc.exe" ]; then \
		$(ARMCC) $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# Bulk ARMCC 5.04 batch: functions whose retail TU was built with 5.04 b82.
build/src/game/core/func_001C4E54.o: src/game/core/func_001C4E54_gcc_fallback.inc
build/src/game/core/func_001C5ACC.o: src/game/core/func_001C5ACC_gcc_fallback.inc
build/src/game/core/func_001C8380.o: src/game/core/func_001C8380_gcc_fallback.inc
build/src/game/core/func_001DACA4.o: src/game/core/func_001DACA4_gcc_fallback.inc
build/src/game/core/func_001DB36C.o: src/game/core/func_001DB36C_gcc_fallback.inc
ARMCC504_BATCH22_OBJS := build/src/game/core/func_001C4E54.o build/src/game/core/func_001C5ACC.o build/src/game/core/func_001C8380.o build/src/game/core/func_001DACA4.o build/src/game/core/func_001DB36C.o
$(ARMCC504_BATCH22_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC 5.04 not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# Bulk ARMCC 5.04 batch: conditional transform/setter pair.
build/src/game/core/func_001C588C.o: src/game/core/func_001C588C_gcc_fallback.inc
build/src/game/core/func_001C6D34.o: src/game/core/func_001C6D34_gcc_fallback.inc
ARMCC504_BATCH23_OBJS := build/src/game/core/func_001C588C.o build/src/game/core/func_001C6D34.o
$(ARMCC504_BATCH23_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC 5.04 not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# Bulk ARMCC 5.04 batch: offset transform with literal argument.
build/src/game/core/func_001DAB04.o: src/game/core/func_001DAB04_gcc_fallback.inc
build/src/game/core/func_001DAB6C.o: src/game/core/func_001DAB6C_gcc_fallback.inc
build/src/game/core/func_001DABD4.o: src/game/core/func_001DABD4_gcc_fallback.inc
ARMCC504_BATCH24_OBJS := build/src/game/core/func_001DAB04.o build/src/game/core/func_001DAB6C.o build/src/game/core/func_001DABD4.o
$(ARMCC504_BATCH24_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC 5.04 not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# Bulk ARMCC 5.04 batch: offset transform with 0xFF argument.
build/src/game/core/func_001DB1DC.o: src/game/core/func_001DB1DC_gcc_fallback.inc
build/src/game/core/func_001DB240.o: src/game/core/func_001DB240_gcc_fallback.inc
build/src/game/core/func_001DB2A4.o: src/game/core/func_001DB2A4_gcc_fallback.inc
ARMCC504_BATCH25_OBJS := build/src/game/core/func_001DB1DC.o build/src/game/core/func_001DB240.o build/src/game/core/func_001DB2A4.o
$(ARMCC504_BATCH25_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC 5.04 not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# Bulk ARMCC 5.04 batch: resolve-transform-set family (37 members).
build/src/game/core/func_001C0338.o: src/game/core/func_001C0338_gcc_fallback.inc
build/src/game/core/func_001C0C68.o: src/game/core/func_001C0C68_gcc_fallback.inc
build/src/game/core/func_001C12EC.o: src/game/core/func_001C12EC_gcc_fallback.inc
build/src/game/core/func_001C1C78.o: src/game/core/func_001C1C78_gcc_fallback.inc
build/src/game/core/func_001C60FC.o: src/game/core/func_001C60FC_gcc_fallback.inc
build/src/game/core/func_001C958C.o: src/game/core/func_001C958C_gcc_fallback.inc
build/src/game/core/func_001CEDDC.o: src/game/core/func_001CEDDC_gcc_fallback.inc
build/src/game/core/func_001CEF48.o: src/game/core/func_001CEF48_gcc_fallback.inc
build/src/game/core/func_001CF3F8.o: src/game/core/func_001CF3F8_gcc_fallback.inc
build/src/game/core/func_001CF564.o: src/game/core/func_001CF564_gcc_fallback.inc
build/src/game/core/func_001D2E44.o: src/game/core/func_001D2E44_gcc_fallback.inc
build/src/game/core/func_001D2F98.o: src/game/core/func_001D2F98_gcc_fallback.inc
build/src/game/core/func_001D30C8.o: src/game/core/func_001D30C8_gcc_fallback.inc
build/src/game/core/func_001D3AA4.o: src/game/core/func_001D3AA4_gcc_fallback.inc
build/src/game/core/func_001D3BF0.o: src/game/core/func_001D3BF0_gcc_fallback.inc
build/src/game/core/func_001D3D20.o: src/game/core/func_001D3D20_gcc_fallback.inc
build/src/game/core/func_001DA55C.o: src/game/core/func_001DA55C_gcc_fallback.inc
build/src/game/core/func_001DB074.o: src/game/core/func_001DB074_gcc_fallback.inc
build/src/game/core/func_001E3234.o: src/game/core/func_001E3234_gcc_fallback.inc
build/src/game/core/func_001E3690.o: src/game/core/func_001E3690_gcc_fallback.inc
build/src/game/core/func_001E36E4.o: src/game/core/func_001E36E4_gcc_fallback.inc
build/src/game/core/func_001E3870.o: src/game/core/func_001E3870_gcc_fallback.inc
build/src/game/core/func_001E3EE8.o: src/game/core/func_001E3EE8_gcc_fallback.inc
build/src/game/core/func_001E3F3C.o: src/game/core/func_001E3F3C_gcc_fallback.inc
build/src/game/core/func_001E3F90.o: src/game/core/func_001E3F90_gcc_fallback.inc
build/src/game/core/func_001E3FE4.o: src/game/core/func_001E3FE4_gcc_fallback.inc
build/src/game/core/func_001E4170.o: src/game/core/func_001E4170_gcc_fallback.inc
build/src/game/core/func_001ECA6C.o: src/game/core/func_001ECA6C_gcc_fallback.inc
build/src/game/core/func_001ECAC0.o: src/game/core/func_001ECAC0_gcc_fallback.inc
build/src/game/core/func_001ED318.o: src/game/core/func_001ED318_gcc_fallback.inc
build/src/game/core/func_001ED36C.o: src/game/core/func_001ED36C_gcc_fallback.inc
build/src/game/core/func_001F5B18.o: src/game/core/func_001F5B18_gcc_fallback.inc
build/src/game/core/func_001F5B6C.o: src/game/core/func_001F5B6C_gcc_fallback.inc
build/src/game/core/func_001F65A4.o: src/game/core/func_001F65A4_gcc_fallback.inc
build/src/game/core/func_001F65F8.o: src/game/core/func_001F65F8_gcc_fallback.inc
build/src/game/core/func_001F7710.o: src/game/core/func_001F7710_gcc_fallback.inc
build/src/game/core/func_001F77E4.o: src/game/core/func_001F77E4_gcc_fallback.inc
ARMCC504_BATCH26_OBJS := build/src/game/core/func_001C0338.o build/src/game/core/func_001C0C68.o build/src/game/core/func_001C12EC.o build/src/game/core/func_001C1C78.o build/src/game/core/func_001C60FC.o build/src/game/core/func_001C958C.o build/src/game/core/func_001CEDDC.o build/src/game/core/func_001CEF48.o build/src/game/core/func_001CF3F8.o build/src/game/core/func_001CF564.o build/src/game/core/func_001D2E44.o build/src/game/core/func_001D2F98.o build/src/game/core/func_001D30C8.o build/src/game/core/func_001D3AA4.o build/src/game/core/func_001D3BF0.o build/src/game/core/func_001D3D20.o build/src/game/core/func_001DA55C.o build/src/game/core/func_001DB074.o build/src/game/core/func_001E3234.o build/src/game/core/func_001E3690.o build/src/game/core/func_001E36E4.o build/src/game/core/func_001E3870.o build/src/game/core/func_001E3EE8.o build/src/game/core/func_001E3F3C.o build/src/game/core/func_001E3F90.o build/src/game/core/func_001E3FE4.o build/src/game/core/func_001E4170.o build/src/game/core/func_001ECA6C.o build/src/game/core/func_001ECAC0.o build/src/game/core/func_001ED318.o build/src/game/core/func_001ED36C.o build/src/game/core/func_001F5B18.o build/src/game/core/func_001F5B6C.o build/src/game/core/func_001F65A4.o build/src/game/core/func_001F65F8.o build/src/game/core/func_001F7710.o build/src/game/core/func_001F77E4.o
$(ARMCC504_BATCH26_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC 5.04 not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# Bulk ARMCC 4.1 b713 batch: resolve-transform-set-constant family.
build/src/game/core/func_001D2D9C.o: src/game/core/func_001D2D9C_gcc_fallback.inc
build/src/game/core/func_001D2DF0.o: src/game/core/func_001D2DF0_gcc_fallback.inc
build/src/game/core/func_001D39FC.o: src/game/core/func_001D39FC_gcc_fallback.inc
build/src/game/core/func_001D3A50.o: src/game/core/func_001D3A50_gcc_fallback.inc
build/src/game/core/func_001E3934.o: src/game/core/func_001E3934_gcc_fallback.inc
build/src/game/core/func_001E4234.o: src/game/core/func_001E4234_gcc_fallback.inc
ARMCC41713_BATCH27_OBJS := build/src/game/core/func_001D2D9C.o build/src/game/core/func_001D2DF0.o build/src/game/core/func_001D39FC.o build/src/game/core/func_001D3A50.o build/src/game/core/func_001E3934.o build/src/game/core/func_001E4234.o
$(ARMCC41713_BATCH27_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.1/b713/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.1/b713/bin/armcc.exe $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC 4.1 b713 not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# Bulk ARMCC 5.04 -O1 batch: conditional field getter/setter pair.
build/src/engine/core/func_005AD4B4.o: src/engine/core/func_005AD4B4_gcc_fallback.inc
build/src/engine/core/func_005B47D0.o: src/engine/core/func_005B47D0_gcc_fallback.inc
ARMCC504_O1_BATCH28_OBJS := build/src/engine/core/func_005AD4B4.o build/src/engine/core/func_005B47D0.o
$(ARMCC504_O1_BATCH28_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O1 --gnu -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC 5.04 not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# Bulk ARMCC 5.04 batch: offset sign-extended transform/setter pairs.
build/src/game/core/func_001C0E70.o: src/game/core/func_001C0E70_gcc_fallback.inc
build/src/game/core/func_001C1D7C.o: src/game/core/func_001C1D7C_gcc_fallback.inc
build/src/game/core/func_001B92F0.o: src/game/core/func_001B92F0_gcc_fallback.inc
build/src/game/core/func_001B9778.o: src/game/core/func_001B9778_gcc_fallback.inc
ARMCC504_BATCH29_OBJS := build/src/game/core/func_001C0E70.o build/src/game/core/func_001C1D7C.o build/src/game/core/func_001B92F0.o build/src/game/core/func_001B9778.o
$(ARMCC504_BATCH29_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe $(ARMFLAGS) $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC 5.04 not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# Bulk ARMCC 5.04 -O2 batch: call then vtable-slot dispatch pair.
build/src/engine/lxp/func_0024914C.o: src/engine/lxp/func_0024914C_gcc_fallback.inc
build/src/game/core/func_0026C624.o: src/game/core/func_0026C624_gcc_fallback.inc
ARMCC504_O2_BATCH30_OBJS := build/src/engine/lxp/func_0024914C.o build/src/game/core/func_0026C624.o
$(ARMCC504_O2_BATCH30_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O2 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC 5.04 not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# Bulk ARMCC 4.0 b771 -O2 batch: global lookup/state-byte clear family (16).
build/src/engine/core/func_0058C794.o: src/engine/core/func_0058C794_gcc_fallback.inc
build/src/engine/core/func_0058C860.o: src/engine/core/func_0058C860_gcc_fallback.inc
build/src/engine/core/func_0058C920.o: src/engine/core/func_0058C920_gcc_fallback.inc
build/src/engine/core/func_0058C9E0.o: src/engine/core/func_0058C9E0_gcc_fallback.inc
build/src/engine/core/func_0058CAA0.o: src/engine/core/func_0058CAA0_gcc_fallback.inc
build/src/engine/core/func_005944D4.o: src/engine/core/func_005944D4_gcc_fallback.inc
build/src/engine/core/func_00594594.o: src/engine/core/func_00594594_gcc_fallback.inc
build/src/engine/core/func_00594A4C.o: src/engine/core/func_00594A4C_gcc_fallback.inc
build/src/engine/core/func_00595288.o: src/engine/core/func_00595288_gcc_fallback.inc
build/src/engine/core/func_00595914.o: src/engine/core/func_00595914_gcc_fallback.inc
build/src/engine/core/func_00595AAC.o: src/engine/core/func_00595AAC_gcc_fallback.inc
build/src/engine/core/func_00595BEC.o: src/engine/core/func_00595BEC_gcc_fallback.inc
build/src/engine/core/func_00596048.o: src/engine/core/func_00596048_gcc_fallback.inc
build/src/engine/core/func_00596108.o: src/engine/core/func_00596108_gcc_fallback.inc
build/src/engine/core/func_0059634C.o: src/engine/core/func_0059634C_gcc_fallback.inc
build/src/engine/core/func_0059642C.o: src/engine/core/func_0059642C_gcc_fallback.inc
ARMCC40771_BATCH31_OBJS := build/src/engine/core/func_0058C794.o build/src/engine/core/func_0058C860.o build/src/engine/core/func_0058C920.o build/src/engine/core/func_0058C9E0.o build/src/engine/core/func_0058CAA0.o build/src/engine/core/func_005944D4.o build/src/engine/core/func_00594594.o build/src/engine/core/func_00594A4C.o build/src/engine/core/func_00595288.o build/src/engine/core/func_00595914.o build/src/engine/core/func_00595AAC.o build/src/engine/core/func_00595BEC.o build/src/engine/core/func_00596048.o build/src/engine/core/func_00596108.o build/src/engine/core/func_0059634C.o build/src/engine/core/func_0059642C.o
$(ARMCC40771_BATCH31_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.0/b771/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.0/b771/bin/armcc.exe --cpu=mpcore -O2 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC 4.0 b771 not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# Bulk ARMCC 4.0 b771 -O2 batch: global lookup/state-byte set family (10).
build/src/engine/core/func_0058C7C4.o: src/engine/core/func_0058C7C4_gcc_fallback.inc
build/src/engine/core/func_0058C890.o: src/engine/core/func_0058C890_gcc_fallback.inc
build/src/engine/core/func_0058C950.o: src/engine/core/func_0058C950_gcc_fallback.inc
build/src/engine/core/func_0058CA10.o: src/engine/core/func_0058CA10_gcc_fallback.inc
build/src/engine/core/func_0058CAD0.o: src/engine/core/func_0058CAD0_gcc_fallback.inc
build/src/engine/core/func_00594504.o: src/engine/core/func_00594504_gcc_fallback.inc
build/src/engine/core/func_005945C4.o: src/engine/core/func_005945C4_gcc_fallback.inc
build/src/engine/core/func_00594A7C.o: src/engine/core/func_00594A7C_gcc_fallback.inc
build/src/engine/core/func_00596078.o: src/engine/core/func_00596078_gcc_fallback.inc
build/src/engine/core/func_0059637C.o: src/engine/core/func_0059637C_gcc_fallback.inc
ARMCC40771_BATCH32_OBJS := build/src/engine/core/func_0058C7C4.o build/src/engine/core/func_0058C890.o build/src/engine/core/func_0058C950.o build/src/engine/core/func_0058CA10.o build/src/engine/core/func_0058CAD0.o build/src/engine/core/func_00594504.o build/src/engine/core/func_005945C4.o build/src/engine/core/func_00594A7C.o build/src/engine/core/func_00596078.o build/src/engine/core/func_0059637C.o
$(ARMCC40771_BATCH32_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.0/b771/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.0/b771/bin/armcc.exe --cpu=mpcore -O2 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC 4.0 b771 not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# Bulk ARMCC 4.0 b771 -O2 batch: global lookup/state-byte set family (5).
build/src/engine/core/func_005952B8.o: src/engine/core/func_005952B8_gcc_fallback.inc
build/src/engine/core/func_00595944.o: src/engine/core/func_00595944_gcc_fallback.inc
build/src/engine/core/func_00595ADC.o: src/engine/core/func_00595ADC_gcc_fallback.inc
build/src/engine/core/func_00595C1C.o: src/engine/core/func_00595C1C_gcc_fallback.inc
build/src/engine/core/func_0059645C.o: src/engine/core/func_0059645C_gcc_fallback.inc
ARMCC40771_BATCH33_OBJS := build/src/engine/core/func_005952B8.o build/src/engine/core/func_00595944.o build/src/engine/core/func_00595ADC.o build/src/engine/core/func_00595C1C.o build/src/engine/core/func_0059645C.o
$(ARMCC40771_BATCH33_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.0/b771/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.0/b771/bin/armcc.exe --cpu=mpcore -O2 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC 4.0 b771 not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# Bulk ARMCC 4.0 b771 -O2 batch: remaining simple state-byte setters (3).
build/src/engine/core/func_0058C748.o: src/engine/core/func_0058C748_gcc_fallback.inc
build/src/engine/core/func_00595888.o: src/engine/core/func_00595888_gcc_fallback.inc
build/src/engine/core/func_00596138.o: src/engine/core/func_00596138_gcc_fallback.inc
ARMCC40771_BATCH34_OBJS := build/src/engine/core/func_0058C748.o build/src/engine/core/func_00595888.o build/src/engine/core/func_00596138.o
$(ARMCC40771_BATCH34_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.0/b771/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.0/b771/bin/armcc.exe --cpu=mpcore -O2 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC 4.0 b771 not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 4.0 b771 -O2: state-byte set + node byte return.
build/src/engine/core/func_00596168.o: src/engine/core/func_00596168_gcc_fallback.inc
ARMCC40771_BATCH35_OBJS := build/src/engine/core/func_00596168.o
$(ARMCC40771_BATCH35_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.0/b771/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.0/b771/bin/armcc.exe --cpu=mpcore -O2 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC 4.0 b771 not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 singleton
build/src/engine/core/func_00140044.o: src/engine/core/func_00140044_gcc_fallback.inc
ARMCC504_BATCH36_OBJS := build/src/engine/core/func_00140044.o
$(ARMCC504_BATCH36_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi


# ARMCC 4.0 b771 -O3 singleton
build/src/ctr/nn_nex/func_00307478.o: src/ctr/nn_nex/func_00307478_gcc_fallback.inc
ARMCC40771_O3_BATCH37_OBJS := build/src/ctr/nn_nex/func_00307478.o
$(ARMCC40771_O3_BATCH37_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.0/b771/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.0/b771/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# 4.1 b713 wrappers
build/src/game/core/func_0011F638.o: src/game/core/func_0011F638_gcc_fallback.inc
ARMCC41713_BATCH38_OBJS := build/src/game/core/func_0011F638.o
$(ARMCC41713_BATCH38_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.1/b713/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.1/b713/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi


# 4.0 b771 wrappers
build/src/game/core/func_0011F6B8.o: src/game/core/func_0011F6B8_gcc_fallback.inc
build/src/game/core/func_001B2904.o: src/game/core/func_001B2904_gcc_fallback.inc
build/src/game/core/func_001B6B00.o: src/game/core/func_001B6B00_gcc_fallback.inc
ARMCC40771_BATCH39_OBJS := build/src/game/core/func_0011F6B8.o build/src/game/core/func_001B2904.o build/src/game/core/func_001B6B00.o
$(ARMCC40771_BATCH39_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.0/b771/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.0/b771/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 4.0 b771 -O3 small wrappers
build/src/engine/lxp/func_0025EDDC.o: src/engine/lxp/func_0025EDDC_gcc_fallback.inc
build/src/ctr/nn_nex/func_0030F9A4.o: src/ctr/nn_nex/func_0030F9A4_gcc_fallback.inc
build/src/ctr/nn_nex/func_003181D8.o: src/ctr/nn_nex/func_003181D8_gcc_fallback.inc
build/src/ctr/nn_nex/func_003181F8.o: src/ctr/nn_nex/func_003181F8_gcc_fallback.inc
ARMCC40771_BATCH40_OBJS := build/src/engine/lxp/func_0025EDDC.o build/src/ctr/nn_nex/func_0030F9A4.o build/src/ctr/nn_nex/func_003181D8.o build/src/ctr/nn_nex/func_003181F8.o
$(ARMCC40771_BATCH40_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.0/b771/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.0/b771/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 4.0 b771 -O3 small wrappers (batch 41)
build/src/ctr/nn_nex/func_00318BE8.o: src/ctr/nn_nex/func_00318BE8_gcc_fallback.inc
build/src/ctr/nn_nex/func_00318C08.o: src/ctr/nn_nex/func_00318C08_gcc_fallback.inc
build/src/ctr/nn_nex/func_00318C28.o: src/ctr/nn_nex/func_00318C28_gcc_fallback.inc
build/src/ctr/nn_nex/func_0032EE14.o: src/ctr/nn_nex/func_0032EE14_gcc_fallback.inc
build/src/ctr/nn_nex/func_0032EE34.o: src/ctr/nn_nex/func_0032EE34_gcc_fallback.inc
build/src/ctr/nn_nex/func_0033A63C.o: src/ctr/nn_nex/func_0033A63C_gcc_fallback.inc
build/src/ctr/nn_nex/func_0033A67C.o: src/ctr/nn_nex/func_0033A67C_gcc_fallback.inc
ARMCC40771_BATCH41_OBJS := build/src/ctr/nn_nex/func_00318BE8.o build/src/ctr/nn_nex/func_00318C08.o build/src/ctr/nn_nex/func_00318C28.o build/src/ctr/nn_nex/func_0032EE14.o build/src/ctr/nn_nex/func_0032EE34.o build/src/ctr/nn_nex/func_0033A63C.o build/src/ctr/nn_nex/func_0033A67C.o
$(ARMCC40771_BATCH41_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.0/b771/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.0/b771/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 4.0 b771 -O3 small wrappers (batch 42)
build/src/ctr/nn_nex/func_0032ED1C.o: src/ctr/nn_nex/func_0032ED1C_gcc_fallback.inc
build/src/ctr/nn_nex/func_0033A69C.o: src/ctr/nn_nex/func_0033A69C_gcc_fallback.inc
build/src/ctr/nn_nex/func_0033A6DC.o: src/ctr/nn_nex/func_0033A6DC_gcc_fallback.inc
build/src/game/core/func_003AAA08.o: src/game/core/func_003AAA08_gcc_fallback.inc
build/src/game/core/func_003DC574.o: src/game/core/func_003DC574_gcc_fallback.inc
ARMCC40771_BATCH42_OBJS := build/src/ctr/nn_nex/func_0032ED1C.o build/src/ctr/nn_nex/func_0033A69C.o build/src/ctr/nn_nex/func_0033A6DC.o build/src/game/core/func_003AAA08.o build/src/game/core/func_003DC574.o
$(ARMCC40771_BATCH42_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.0/b771/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.0/b771/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 4.0 b771 -O3 small wrapper (batch 43)
build/src/game/core/func_003F63CC.o: src/game/core/func_003F63CC_gcc_fallback.inc
ARMCC40771_BATCH43_OBJS := build/src/game/core/func_003F63CC.o
$(ARMCC40771_BATCH43_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.0/b771/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.0/b771/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 4.0 b771 -O3 small wrappers (batch 44)
build/src/game/core/func_003F7240.o: src/game/core/func_003F7240_gcc_fallback.inc
build/src/game/core/func_00466740.o: src/game/core/func_00466740_gcc_fallback.inc
build/src/game/core/func_004BE3D4.o: src/game/core/func_004BE3D4_gcc_fallback.inc
build/src/game/core/func_004E8A34.o: src/game/core/func_004E8A34_gcc_fallback.inc
build/src/game/core/func_004FFF64.o: src/game/core/func_004FFF64_gcc_fallback.inc
ARMCC40771_BATCH44_OBJS := build/src/game/core/func_003F7240.o build/src/game/core/func_00466740.o build/src/game/core/func_004BE3D4.o build/src/game/core/func_004E8A34.o build/src/game/core/func_004FFF64.o
$(ARMCC40771_BATCH44_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.0/b771/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.0/b771/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 4.0 b771 -O3 wrappers
build/src/game/core/func_0054BD5C.o: src/game/core/func_0054BD5C_gcc_fallback.inc
build/src/game/core/func_00551260.o: src/game/core/func_00551260_gcc_fallback.inc
build/src/engine/core/func_006398C8.o: src/engine/core/func_006398C8_gcc_fallback.inc
build/src/engine/core/func_0065C97C.o: src/engine/core/func_0065C97C_gcc_fallback.inc
ARMCC40771_BATCH45_OBJS := build/src/game/core/func_0054BD5C.o build/src/game/core/func_00551260.o build/src/engine/core/func_006398C8.o build/src/engine/core/func_0065C97C.o
$(ARMCC40771_BATCH45_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.0/b771/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.0/b771/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi


# ARMCC 5.04 -O3 wrappers
build/src/engine/core/func_005E5124.o: src/engine/core/func_005E5124_gcc_fallback.inc
ARMCC504_BATCH46_OBJS := build/src/engine/core/func_005E5124.o
$(ARMCC504_BATCH46_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 4.0 b771 -O3 small wrappers (batch 47)
build/src/engine/core/func_0068A6F4.o: src/engine/core/func_0068A6F4_gcc_fallback.inc
build/src/engine/core/func_006DCE54.o: src/engine/core/func_006DCE54_gcc_fallback.inc
ARMCC40771_BATCH47_OBJS := build/src/engine/core/func_0068A6F4.o build/src/engine/core/func_006DCE54.o
$(ARMCC40771_BATCH47_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.0/b771/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.0/b771/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 4.0 b771 -O0 wrappers
build/src/game/core/func_001AF6AC.o: src/game/core/func_001AF6AC_gcc_fallback.inc
build/src/game/core/func_001B8C28.o: src/game/core/func_001B8C28_gcc_fallback.inc
build/src/engine/lxp/func_0023B288.o: src/engine/lxp/func_0023B288_gcc_fallback.inc
ARMCC40771_O0_BATCH48_OBJS := build/src/game/core/func_001AF6AC.o build/src/game/core/func_001B8C28.o build/src/engine/lxp/func_0023B288.o
$(ARMCC40771_O0_BATCH48_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.0/b771/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.0/b771/bin/armcc.exe --cpu=mpcore --gnu -O0 -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi


# ARMCC 4.0 b771 -O3 wrappers
build/src/game/core/func_002653A8.o: src/game/core/func_002653A8_gcc_fallback.inc
build/src/ctr/nn_nex/func_003086B4.o: src/ctr/nn_nex/func_003086B4_gcc_fallback.inc
build/src/ctr/nn_nex/func_003104C4.o: src/ctr/nn_nex/func_003104C4_gcc_fallback.inc
build/src/ctr/nn_nex/func_003106EC.o: src/ctr/nn_nex/func_003106EC_gcc_fallback.inc
build/src/ctr/nn_nex/func_003164B0.o: src/ctr/nn_nex/func_003164B0_gcc_fallback.inc
ARMCC40771_BATCH49_OBJS := build/src/game/core/func_002653A8.o build/src/ctr/nn_nex/func_003086B4.o build/src/ctr/nn_nex/func_003104C4.o build/src/ctr/nn_nex/func_003106EC.o build/src/ctr/nn_nex/func_003164B0.o
$(ARMCC40771_BATCH49_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.0/b771/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.0/b771/bin/armcc.exe --cpu=mpcore --gnu -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 4.0 b771 -O3 small wrappers (batch 50)
build/src/ctr/nn_nex/func_00318218.o: src/ctr/nn_nex/func_00318218_gcc_fallback.inc
build/src/ctr/nn_nex/func_00319524.o: src/ctr/nn_nex/func_00319524_gcc_fallback.inc
build/src/ctr/nn_nex/func_00320B60.o: src/ctr/nn_nex/func_00320B60_gcc_fallback.inc
build/src/game/core/func_0038EBA4.o: src/game/core/func_0038EBA4_gcc_fallback.inc
build/src/game/core/func_003C2778.o: src/game/core/func_003C2778_gcc_fallback.inc
build/src/game/core/func_004029BC.o: src/game/core/func_004029BC_gcc_fallback.inc
build/src/game/core/func_0040ECF4.o: src/game/core/func_0040ECF4_gcc_fallback.inc
$(ARMCC40771_BATCH50_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.0/b771/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.0/b771/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 4.0 b771 -O3 wrappers
build/src/game/core/func_004338C4.o: src/game/core/func_004338C4_gcc_fallback.inc
build/src/game/core/func_00452DA0.o: src/game/core/func_00452DA0_gcc_fallback.inc
build/src/game/core/func_00452F40.o: src/game/core/func_00452F40_gcc_fallback.inc
build/src/game/core/func_004A09AC.o: src/game/core/func_004A09AC_gcc_fallback.inc
build/src/game/core/func_004E3794.o: src/game/core/func_004E3794_gcc_fallback.inc
build/src/engine/core/func_005EE620.o: src/engine/core/func_005EE620_gcc_fallback.inc
ARMCC40771_BATCH51_OBJS := build/src/game/core/func_004338C4.o build/src/game/core/func_00452DA0.o build/src/game/core/func_00452F40.o build/src/game/core/func_004A09AC.o build/src/game/core/func_004E3794.o build/src/engine/core/func_005EE620.o
$(ARMCC40771_BATCH51_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.0/b771/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.0/b771/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi


# ARMCC 4.1 b713 -O3 wrappers
build/src/game/core/func_00435D80.o: src/game/core/func_00435D80_gcc_fallback.inc
ARMCC41713_BATCH52_OBJS := build/src/game/core/func_00435D80.o
$(ARMCC41713_BATCH52_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.1/b713/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.1/b713/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 4.0 b771 -O0 wrappers
build/src/game/core/func_001B19CC.o: src/game/core/func_001B19CC_gcc_fallback.inc
ARMCC40771_O0_BATCH53_OBJS := build/src/game/core/func_001B19CC.o
$(ARMCC40771_O0_BATCH53_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.0/b771/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.0/b771/bin/armcc.exe --cpu=mpcore --gnu -O0 -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi


# ARMCC 4.0 b771 -O3 wrappers
build/src/engine/core/func_006761F0.o: src/engine/core/func_006761F0_gcc_fallback.inc
build/src/ctr/nn_nex/func_003202B4.o: src/ctr/nn_nex/func_003202B4_gcc_fallback.inc
build/src/ctr/nn_nex/func_00337728.o: src/ctr/nn_nex/func_00337728_gcc_fallback.inc
$(ARMCC40771_BATCH54_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.0/b771/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.0/b771/bin/armcc.exe --cpu=mpcore --gnu -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 4.0 b771 -O3 boundary-corrected wrappers (batch 55)
build/src/engine/core/func_0068C680.o: src/engine/core/func_0068C680_gcc_fallback.inc
build/src/engine/core/func_00691E64.o: src/engine/core/func_00691E64_gcc_fallback.inc
ARMCC40771_BATCH55_OBJS := build/src/engine/core/func_0068C680.o build/src/engine/core/func_00691E64.o
$(ARMCC40771_BATCH55_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.0/b771/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.0/b771/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 4.0 b771 -O3 small wrappers (batch 56)
build/src/game/core/func_003C27B4.o: src/game/core/func_003C27B4_gcc_fallback.inc
build/src/game/core/func_003F875C.o: src/game/core/func_003F875C_gcc_fallback.inc
build/src/game/core/func_003F8D64.o: src/game/core/func_003F8D64_gcc_fallback.inc
build/src/game/core/func_004542C8.o: src/game/core/func_004542C8_gcc_fallback.inc
build/src/game/core/func_004CC708.o: src/game/core/func_004CC708_gcc_fallback.inc
build/src/engine/core/func_005E8994.o: src/engine/core/func_005E8994_gcc_fallback.inc
ARMCC40771_BATCH56_OBJS := build/src/game/core/func_003C27B4.o build/src/game/core/func_003F875C.o build/src/game/core/func_003F8D64.o build/src/game/core/func_004542C8.o build/src/game/core/func_004CC708.o build/src/engine/core/func_005E8994.o
$(ARMCC40771_BATCH56_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.0/b771/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.0/b771/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# GCC APCS-GNU register-VM command family (batch 57)

# GCC APCS-GNU register-VM command family (batch 57)
build/src/game/core/func_00198048.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_0019805C.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_00198070.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_00198194.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_001982B8.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_001983B0.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_001983C4.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_0019861C.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_00198710.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_00198724.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_00198738.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_00198980.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_00198A78.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_00198A8C.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_00198C9C.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_0019E648.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_0019E65C.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_0019E670.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_0019E794.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_0019E8B8.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_0019E9B0.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_0019E9C4.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_0019EC1C.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_0019ED10.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_0019ED24.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_0019ED38.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_0019EF80.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_0019F078.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_0019F08C.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_0019F29C.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_001A4C48.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_001A4C5C.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_001A4C70.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_001A4D94.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_001A4EB8.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_001A4FB0.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_001A4FC4.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_001A521C.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_001A5310.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_001A5324.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_001A5338.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_001A5580.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_001A5678.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_001A568C.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_001A589C.o: CFLAGS += -mabi=apcs-gnu -O1

# GCC APCS-GNU register-VM command family (batch 58)
build/src/game/core/func_00198084.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_0019809C.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_001981A8.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_001981C0.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_001982CC.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_001983D8.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_001983F0.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_00198630.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_0019874C.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_00198764.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_00198994.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_00198AA0.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_0019E684.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_0019E69C.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_0019E7A8.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_0019E7C0.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_0019E8CC.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_0019E9D8.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_0019E9F0.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_0019EC30.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_0019ED4C.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_0019ED64.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_0019EF94.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_0019F0A0.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_001A4C84.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_001A4C9C.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_001A4DA8.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_001A4DC0.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_001A4ECC.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_001A4FD8.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_001A4FF0.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_001A5230.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_001A534C.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_001A5364.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_001A5594.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_001A56A0.o: CFLAGS += -mabi=apcs-gnu -O1

# GCC APCS-GNU register-VM two-call family (batch 58b)
build/src/game/core/func_00197820.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_00197838.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_00197850.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_00197880.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_0019DE20.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_0019DE38.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_0019DE50.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_0019DE80.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_001A4420.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_001A4438.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_001A4450.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_001A4480.o: CFLAGS += -mabi=apcs-gnu -O1

# ARMCC 5.04 b82 -O3 null-checked accessor family (batch 59)
ARMCC504_BATCH59_OBJS := build/src/game/core/func_003ADF44.o build/src/game/core/func_003ADF7C.o build/src/game/core/func_003AE0AC.o build/src/game/core/func_003AE0E4.o build/src/game/core/func_003AE2C0.o build/src/game/core/func_003AE47C.o build/src/game/core/func_003AEA24.o build/src/game/core/func_003AEBDC.o build/src/game/core/func_003AF314.o build/src/game/core/func_003AF388.o build/src/game/core/func_0052FF6C.o build/src/game/core/func_0055D0D8.o build/src/game/core/func_0055D480.o build/src/game/core/func_00576BE0.o build/src/game/core/func_00576C18.o build/src/game/core/func_00576C50.o build/src/game/core/func_00576C88.o build/src/game/core/func_00576D20.o build/src/game/core/func_00576E34.o build/src/game/core/func_00576E6C.o build/src/game/core/func_00576EA4.o build/src/game/core/func_005770C4.o build/src/game/core/func_0057713C.o build/src/game/core/func_00577414.o build/src/game/core/func_0057744C.o build/src/engine/core/func_0065E5EC.o build/src/engine/core/func_0065E624.o build/src/engine/core/func_0066D3B8.o build/src/engine/core/func_0066D3F0.o build/src/engine/core/func_0066D428.o
$(ARMCC504_BATCH59_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 4.0 b771 -O3 recovered matches (batch 60)
ARMCC40771_BATCH60_OBJS := build/src/engine/core/func_0062F93C.o build/src/engine/core/func_0065C99C.o build/src/ctr/nn_nex/func_003310D4.o build/src/ctr/nn_nex/func_0033CBF8.o
$(ARMCC40771_BATCH60_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.0/b771/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.0/b771/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# GCC APCS-GNU fp-switch tail family (batch 61)
build/src/game/core/func_00197898.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_001978B4.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_0019DE98.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_0019DEB4.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_001A4498.o: CFLAGS += -mabi=apcs-gnu -O1
build/src/game/core/func_001A44B4.o: CFLAGS += -mabi=apcs-gnu -O1

# ARMCC 5.04 b82 -O3 thunks (batch 62)
$(ARMCC504_BATCH62_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 b82 -O3 accessors (batch 63)
ARMCC504_BATCH63_OBJS := build/src/game/core/func_003AF798.o build/src/game/core/func_00418960.o build/src/game/core/func_004140AC.o build/src/game/core/func_0041C4C0.o build/src/game/core/func_003B5388.o build/src/ctr/nn_cecd/func_002D94B4.o
$(ARMCC504_BATCH63_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 b82 -O3 Thumb helper wrappers (batch 64)
ARMCC504_BATCH64_OBJS := build/src/game/core/func_00119AC0.o build/src/engine/lxp/func_0024EC9C.o build/src/game/core/func_0038E4D4.o build/src/game/core/func_0047E87C.o
$(ARMCC504_BATCH64_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 b82 -O3 Thumb helper wrappers (batch 65)
$(ARMCC504_BATCH65_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 b82 -O3 Thumb tail wrappers (batch 66)
ARMCC504_BATCH66_OBJS := build/src/engine/core/func_006828BC.o build/src/engine/core/func_006828E4.o build/src/engine/core/func_0068D584.o build/src/engine/core/func_006959E0.o
$(ARMCC504_BATCH66_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 b82 -O3 Thumb printf wrapper (batch 67)
ARMCC504_BATCH67_OBJS := build/src/game/core/func_00114098.o
$(ARMCC504_BATCH67_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 68)
ARMCC504_BATCH68_OBJS := build/src/game/core/func_0011415C.o build/src/engine/lxp/func_00201048.o build/src/ctr/nn_nex/func_003127B0.o build/src/engine/lxp/func_0022F4F0.o
$(ARMCC504_BATCH68_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 4.0 b771 -O0 wrappers (batch 68)
ARMCC40771_O0_BATCH68_OBJS := build/src/game/core/func_001AA89C.o build/src/game/core/func_00261788.o
$(ARMCC40771_O0_BATCH68_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.0/b771/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.0/b771/bin/armcc.exe --cpu=mpcore -O0 --gnu -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 vtable constructor (batch 69)
ARMCC504_BATCH69_OBJS := build/src/engine/core/func_005EFEA4.o
$(ARMCC504_BATCH69_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 chained wrappers (batch 70)
ARMCC504_BATCH70_OBJS := build/src/ctr/nn_nex/func_0031C858.o build/src/game/core/func_00445E00.o
$(ARMCC504_BATCH70_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 71)
ARMCC504_BATCH71_OBJS := build/src/game/core/func_004DCCE0.o build/src/game/core/func_004E4524.o build/src/game/core/func_004A0A90.o build/src/game/core/func_004AFD18.o build/src/game/core/func_004B3208.o build/src/game/core/func_004BF24C.o build/src/game/core/func_004BFC70.o
$(ARMCC504_BATCH71_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 tail-call wrappers (batch 72)
ARMCC504_BATCH72_OBJS := build/src/game/core/func_004A0A90.o build/src/game/core/func_003C5B30.o build/src/game/core/func_0016C888.o
$(ARMCC504_BATCH72_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 73)
ARMCC504_BATCH73_OBJS := build/src/game/core/func_00521724.o build/src/game/core/func_00527018.o build/src/game/core/func_00528430.o build/src/game/core/func_00534B64.o
$(ARMCC504_BATCH73_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 74)
ARMCC504_BATCH74_OBJS := build/src/ctr/nn_nex/func_0033CBC4.o build/src/game/core/func_003E33A8.o build/src/game/core/func_003F7C5C.o build/src/game/core/func_00454A90.o
$(ARMCC504_BATCH74_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 75)
ARMCC504_BATCH75_OBJS := build/src/game/core/func_004B79BC.o build/src/game/core/func_004BF09C.o build/src/game/core/func_004E4198.o build/src/game/core/func_00510F8C.o build/src/game/core/func_00519F14.o
$(ARMCC504_BATCH75_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 76)
$(ARMCC504_BATCH76_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 77)
ARMCC504_BATCH77_OBJS := build/src/game/core/func_00182E98.o build/src/game/core/func_00453BA4.o build/src/game/core/func_00454228.o build/src/game/core/func_00466BCC.o
$(ARMCC504_BATCH77_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 78)
ARMCC504_BATCH78_OBJS := build/src/game/core/func_0047C8CC.o build/src/game/core/func_004943D8.o build/src/game/core/func_004BF0C0.o build/src/game/core/func_004C9E1C.o build/src/game/core/func_004F28FC.o build/src/game/core/func_0050E1E8.o
$(ARMCC504_BATCH78_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 79)
ARMCC504_BATCH79_OBJS := build/src/game/core/func_0050F9EC.o build/src/engine/core/func_00639960.o build/src/engine/core/func_006399B0.o
$(ARMCC504_BATCH79_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 boundary-corrected Thumb wrappers (batch 80)
ARMCC504_BATCH80_OBJS := build/src/engine/core/func_00678A10.o build/src/engine/core/func_0068C588.o
$(ARMCC504_BATCH80_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 81)
ARMCC504_BATCH81_OBJS := build/src/ctr/nn_nex/func_00312E6C.o build/src/ctr/nn_nex/func_00318C48.o build/src/ctr/nn_nex/func_0032ECBC.o
$(ARMCC504_BATCH81_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 82)
ARMCC504_BATCH82_OBJS := build/src/ctr/nn_nex/func_0032ECEC.o build/src/ctr/nn_nex/func_0033A5DC.o build/src/ctr/nn_nex/func_0033A60C.o build/src/ctr/nn_nex/func_0032EE98.o build/src/ctr/nn_nex/func_0033A71C.o
$(ARMCC504_BATCH82_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 83)
ARMCC504_BATCH83_OBJS := build/src/game/core/func_003FEF78.o build/src/game/core/func_004026CC.o build/src/game/core/func_00453D4C.o build/src/game/core/func_00454910.o build/src/game/core/func_00454940.o
$(ARMCC504_BATCH83_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 84)
ARMCC504_BATCH84_OBJS := build/src/ctr/nn_y2r/func_00112C7C.o build/src/ctr/nn_os/func_00128478.o build/src/game/core/func_001B62BC.o build/src/engine/lxp/func_00213098.o
$(ARMCC504_BATCH84_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 85)
$(ARMCC504_BATCH85_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 86)
ARMCC504_BATCH86_OBJS := build/src/engine/lxp/func_00206E18.o build/src/game/core/func_00264374.o build/src/ctr/nn_nex/func_003101F4.o
$(ARMCC504_BATCH86_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 87)
$(ARMCC504_BATCH87_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 88)
ARMCC504_BATCH88_OBJS := build/src/game/core/func_0040D018.o build/src/game/core/func_004DCB80.o
$(ARMCC504_BATCH88_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 89)
$(ARMCC504_BATCH89_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 90)
ARMCC504_BATCH90_OBJS := build/src/game/core/func_00554D08.o build/src/game/core/func_0055EC88.o build/src/engine/core/func_00609394.o build/src/engine/core/func_00622858.o build/src/engine/core/func_0062499C.o build/src/engine/core/func_006395FC.o
$(ARMCC504_BATCH90_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 writeback wrappers (batch 91)
$(ARMCC504_BATCH91_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 final wrappers (batch 92)
ARMCC504_BATCH92_OBJS := build/src/engine/core/func_0062F4DC.o build/src/engine/core/func_0067618C.o
$(ARMCC504_BATCH92_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 93)
ARMCC504_BATCH93_OBJS := build/src/engine/core/func_005E393C.o build/src/engine/core/func_006119F0.o build/src/game/core/func_00567730.o build/src/engine/core/func_00653110.o build/src/engine/core/func_0065C92C.o
$(ARMCC504_BATCH93_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 94)
ARMCC504_BATCH94_OBJS := build/src/game/core/func_004E7684.o build/src/game/core/func_0015DF80.o build/src/game/core/func_0015E000.o build/src/ctr/nn_cecd/func_002E00AC.o build/src/engine/core/func_006248B4.o build/src/ctr/nn_nex/func_0030F9C4.o
$(ARMCC504_BATCH94_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 95_ARM926EJ_S)
ARMCC504_BATCH95_ARM926EJ_S_OBJS := build/src/ctr/nn_cecd/func_002F5344.o build/src/ctr/nn_nex/func_0030A808.o build/src/ctr/nn_nex/func_0030AFCC.o
$(ARMCC504_BATCH95_ARM926EJ_S_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=arm926ej-s -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 96)
ARMCC504_BATCH96_OBJS := build/src/game/core/func_00478858.o build/src/game/core/func_004797AC.o build/src/engine/core/func_006477C4.o
$(ARMCC504_BATCH96_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 97)
ARMCC504_BATCH97_OBJS := build/src/game/core/func_004B0170.o build/src/engine/core/func_006237A8.o build/src/engine/core/func_00638188.o
$(ARMCC504_BATCH97_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 98)
ARMCC504_BATCH98_OBJS := build/src/engine/lxp/func_0021FFA4.o build/src/ctr/nn_nex/func_00303770.o
$(ARMCC504_BATCH98_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 99)
ARMCC504_BATCH99_OBJS := build/src/game/core/func_0039FAA4.o build/src/game/core/func_004B04D8.o build/src/game/core/func_004BEC3C.o build/src/game/core/func_004BED5C.o
$(ARMCC504_BATCH99_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 100)
ARMCC504_BATCH100_OBJS := build/src/game/core/func_004C9C10.o build/src/game/core/func_004F39B0.o build/src/game/core/func_005011A8.o build/src/game/core/func_005384A4.o build/src/game/core/func_00550B8C.o build/src/engine/core/func_00582D88.o build/src/engine/core/func_0059534C.o build/src/engine/core/func_005ACE64.o
$(ARMCC504_BATCH100_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 101)
ARMCC504_BATCH101_OBJS := build/src/ctr/nn_nex/func_00360AD0.o build/src/game/core/func_003F2580.o build/src/game/core/func_003F2810.o
$(ARMCC504_BATCH101_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 102)
ARMCC504_BATCH102_OBJS := build/src/game/core/func_00497610.o build/src/game/core/func_0050E214.o build/src/game/core/func_0050FA18.o build/src/game/core/func_0051B1D4.o build/src/game/core/func_0052E748.o build/src/game/core/func_0053FAB0.o build/src/game/core/func_005678B4.o build/src/engine/core/func_005D13A8.o
$(ARMCC504_BATCH102_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 103)
ARMCC504_BATCH103_OBJS := build/src/game/core/func_001CFF08.o build/src/game/core/func_0027331C.o
$(ARMCC504_BATCH103_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi


# ARMCC 5.04 -O3 wrappers (batch 103_ARM926EJ_S)
ARMCC504_BATCH103_ARM926EJ_S_OBJS := build/src/ctr/nn_cecd/func_002CCB34.o
$(ARMCC504_BATCH103_ARM926EJ_S_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=arm926ej-s -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 104)
ARMCC504_BATCH104_OBJS := build/src/game/core/func_001C3000.o build/src/engine/lxp/func_0022F7AC.o
$(ARMCC504_BATCH104_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 105)
ARMCC504_BATCH105_OBJS := build/src/ctr/nn_nex/func_00305994.o build/src/ctr/nn_nex/func_0030E048.o build/src/ctr/nn_nex/func_00306790.o build/src/game/core/func_003C1654.o
$(ARMCC504_BATCH105_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 106)
ARMCC504_BATCH106_OBJS := build/src/game/core/func_004F1E34.o build/src/game/core/func_005275CC.o build/src/game/core/func_00528FFC.o build/src/game/core/func_0052F094.o build/src/game/core/func_0053431C.o build/src/game/core/func_00543544.o build/src/game/core/func_00547DB8.o build/src/game/core/func_00551120.o
$(ARMCC504_BATCH106_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 107)
ARMCC504_BATCH107_OBJS := build/src/engine/core/func_0060F568.o build/src/engine/core/func_00610FBC.o build/src/engine/core/func_0063F850.o build/src/engine/core/func_0065DA90.o build/src/engine/core/func_006712A0.o build/src/engine/core/func_006730F4.o
$(ARMCC504_BATCH107_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 108)
ARMCC504_BATCH108_OBJS := build/src/game/core/func_001B6214.o build/src/game/core/func_001B6FEC.o build/src/game/core/func_001D4A30.o build/src/ctr/nn_cecd/func_002C8FB0.o build/src/ctr/nn_nex/func_0033A374.o
$(ARMCC504_BATCH108_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 109)
ARMCC504_BATCH109_OBJS := build/src/game/core/func_001B2570.o build/src/game/core/func_001B918C.o build/src/game/core/func_001BD6B0.o
$(ARMCC504_BATCH109_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 110)
ARMCC504_BATCH110_OBJS := build/src/game/core/func_001CFB68.o build/src/game/core/func_001D0138.o
$(ARMCC504_BATCH110_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 111)
ARMCC504_BATCH111_OBJS := build/src/game/core/func_003AE240.o build/src/game/core/func_0047C840.o build/src/game/core/func_004F3220.o build/src/game/core/func_005105B0.o build/src/game/core/func_00526800.o
$(ARMCC504_BATCH111_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 112)
ARMCC504_BATCH112_OBJS := build/src/engine/core/func_00612790.o build/src/engine/core/func_00639460.o
$(ARMCC504_BATCH112_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 113)
ARMCC504_BATCH113_OBJS := build/src/game/core/func_001C0D08.o build/src/game/core/func_001C26C4.o build/src/game/core/func_001CDC48.o build/src/game/core/func_00552EF8.o build/src/game/core/func_00554580.o build/src/game/core/func_00555C98.o build/src/engine/core/func_00588B18.o
$(ARMCC504_BATCH113_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 114)
ARMCC504_BATCH114_OBJS := build/src/game/core/func_001BE380.o build/src/game/core/func_001C2B6C.o build/src/game/core/func_001DB4BC.o
$(ARMCC504_BATCH114_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 115)
ARMCC504_BATCH115_OBJS := 
$(ARMCC504_BATCH115_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 116)
ARMCC504_BATCH116_OBJS := build/src/game/core/func_001B6164.o build/src/game/core/func_001B9484.o build/src/game/core/func_001B990C.o build/src/game/core/func_001B9FC0.o build/src/game/core/func_001BA0F8.o build/src/game/core/func_001BD2E8.o build/src/game/core/func_001C3184.o build/src/game/core/func_001CB4C4.o build/src/game/core/func_001CBCCC.o build/src/game/core/func_001D4518.o
$(ARMCC504_BATCH116_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 117)
ARMCC504_BATCH117_OBJS := build/src/game/core/func_003ADFEC.o build/src/game/core/func_003AE34C.o build/src/game/core/func_004537D0.o build/src/game/core/func_004CB128.o build/src/game/core/func_004CB174.o build/src/game/core/func_004E56B4.o
$(ARMCC504_BATCH117_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 118)
ARMCC504_BATCH118_OBJS := build/src/game/core/func_00533B2C.o build/src/game/core/func_00533D00.o build/src/game/core/func_0053F98C.o build/src/game/core/func_0054DAB0.o build/src/game/core/func_0054DAFC.o build/src/game/core/func_00552060.o build/src/game/core/func_00553A44.o
$(ARMCC504_BATCH118_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 119)
ARMCC504_BATCH119_OBJS := build/src/game/core/func_001B9530.o build/src/game/core/func_001CBC14.o build/src/game/core/func_001CF1A8.o build/src/game/core/func_001D3498.o build/src/game/core/func_001E3288.o
$(ARMCC504_BATCH119_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 120)
ARMCC504_BATCH120_OBJS := build/src/game/core/func_001BA26C.o build/src/game/core/func_001C2A70.o build/src/game/core/func_001C2AC4.o build/src/game/core/func_001C2B18.o build/src/game/core/func_001C6150.o build/src/game/core/func_001C95E0.o
$(ARMCC504_BATCH120_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 121)
ARMCC504_BATCH121_OBJS := build/src/game/core/func_001F43B8.o build/src/game/core/func_001F664C.o build/src/game/core/func_0041A3B4.o build/src/game/core/func_004947DC.o
$(ARMCC504_BATCH121_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 122)
ARMCC504_BATCH122_OBJS := build/src/game/core/func_00526134.o build/src/game/core/func_00534264.o build/src/game/core/func_00546370.o
$(ARMCC504_BATCH122_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 123)
ARMCC504_BATCH123_OBJS := build/src/game/core/func_001AEBC8.o build/src/game/core/func_001AFE00.o build/src/game/core/func_001BC728.o
$(ARMCC504_BATCH123_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 124)
ARMCC504_BATCH124_OBJS := build/src/game/core/func_001EAB98.o build/src/game/core/func_001EABF0.o build/src/game/core/func_001EAC48.o build/src/game/core/func_001EACA0.o build/src/game/core/func_001EACF8.o build/src/game/core/func_001EAD50.o
$(ARMCC504_BATCH124_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 125)
ARMCC504_BATCH125_OBJS := build/src/game/core/func_001B2794.o build/src/game/core/func_001BA210.o build/src/game/core/func_001C2CBC.o build/src/game/core/func_001C6554.o
$(ARMCC504_BATCH125_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 126)
ARMCC504_BATCH126_OBJS := build/src/game/core/func_00494BF0.o build/src/game/core/func_0054E078.o build/src/game/core/func_005236F0.o build/src/game/core/func_00552DD4.o build/src/game/core/func_00554A18.o build/src/game/core/func_00447C58.o build/src/game/core/func_004E31D8.o build/src/game/core/func_004B0468.o build/src/game/core/func_004E5B6C.o build/src/game/core/func_0050085C.o build/src/game/core/func_005341F0.o build/src/game/core/func_004E5D78.o build/src/game/core/func_00550B24.o build/src/game/core/func_00520D78.o build/src/game/core/func_0052219C.o build/src/game/core/func_004F2A44.o build/src/game/core/func_00553FF8.o build/src/game/core/func_0052C75C.o build/src/game/core/func_0052BDCC.o build/src/game/core/func_0052C104.o
$(ARMCC504_BATCH126_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 127)
ARMCC504_BATCH127_OBJS := build/src/game/core/func_001B536C.o build/src/game/core/func_001B9414.o build/src/game/core/func_001B989C.o build/src/game/core/func_001C0FDC.o build/src/game/core/func_001C1EDC.o build/src/game/core/func_001C6AC0.o build/src/game/core/func_001C6B78.o build/src/game/core/func_001CBD18.o build/src/game/core/func_001D32F8.o build/src/game/core/func_001D3360.o build/src/game/core/func_001D33C8.o build/src/game/core/func_001D3430.o build/src/game/core/func_001D3F50.o build/src/game/core/func_001D3FB8.o build/src/game/core/func_001D4020.o build/src/game/core/func_001D4088.o build/src/game/core/func_001F440C.o
$(ARMCC504_BATCH127_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 128)
ARMCC504_BATCH128_OBJS := build/src/game/core/func_0051AB14.o build/src/game/core/func_00533414.o build/src/game/core/func_0053824C.o build/src/game/core/func_00547480.o build/src/game/core/func_0054B84C.o build/src/game/core/func_00553A90.o build/src/game/core/func_00553C30.o build/src/game/core/func_005546D0.o build/src/engine/core/func_005A3EB0.o build/src/engine/core/func_005B4870.o build/src/game/core/func_00525D60.o build/src/game/core/func_00551D64.o build/src/engine/core/func_005A3F74.o build/src/game/core/func_004E5AD8.o build/src/game/core/func_0052D4EC.o
$(ARMCC504_BATCH128_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 129)
ARMCC504_BATCH129_OBJS := build/src/engine/core/func_006724C8.o build/src/engine/core/func_00672B90.o build/src/engine/core/func_00672BB8.o build/src/engine/lxp/func_0012F8D4.o build/src/engine/core/func_00612760.o build/src/engine/core/func_0061293C.o build/src/engine/core/func_006129A4.o build/src/engine/core/func_00614CC4.o build/src/engine/core/func_00614CF8.o build/src/engine/core/func_005A22C8.o build/src/engine/core/func_0065C954.o build/src/engine/core/func_0066D52C.o build/src/game/core/func_004BEFC4.o build/src/game/core/func_004BF274.o build/src/game/core/func_004BF2A8.o build/src/game/core/func_004BF5A4.o build/src/engine/core/func_005E438C.o build/src/engine/core/func_0065C9D8.o build/src/game/core/func_003F888C.o build/src/engine/core/func_0067105C.o
$(ARMCC504_BATCH129_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi


# ARMCC 5.04 -O0 wrappers (batch 129_O0)
ARMCC504_BATCH129_O0_OBJS := build/src/engine/lxp/func_002305C8.o build/src/engine/core/func_0063C3C8.o
$(ARMCC504_BATCH129_O0_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O0 --gnu -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 130)
ARMCC504_BATCH130_OBJS := build/src/game/core/func_00522540.o build/src/game/core/func_00553028.o build/src/game/core/func_00552CE8.o build/src/game/core/func_00554310.o build/src/game/core/func_00494404.o build/src/game/core/func_004B0508.o build/src/game/core/func_0051C26C.o build/src/game/core/func_004F2AB4.o build/src/game/core/func_00526A1C.o build/src/game/core/func_00547E1C.o build/src/game/core/func_005006F4.o
$(ARMCC504_BATCH130_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 131)
ARMCC504_BATCH131_OBJS := build/src/game/core/func_00483210.o build/src/engine/core/func_005B9F34.o build/src/game/core/func_005514F4.o build/src/game/core/func_00551634.o build/src/game/core/func_00481A84.o
$(ARMCC504_BATCH131_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 132)
ARMCC504_BATCH132_OBJS := build/src/engine/core/func_0067925C.o build/src/game/core/func_00466BF8.o build/src/game/core/func_004F3174.o build/src/game/core/func_004B0924.o
$(ARMCC504_BATCH132_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 133)
ARMCC504_BATCH133_OBJS := build/src/game/core/func_004FFA14.o build/src/game/core/func_00538AF0.o build/src/game/core/func_004AFD40.o build/src/game/core/func_00530058.o build/src/game/core/func_0054BC0C.o
$(ARMCC504_BATCH133_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 134)
ARMCC504_BATCH134_OBJS := build/src/game/core/func_0052F1C4.o build/src/game/core/func_005531D4.o build/src/game/core/func_00416910.o build/src/game/core/func_004B17C8.o
$(ARMCC504_BATCH134_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 135)
ARMCC504_BATCH135_OBJS := build/src/game/core/func_001B720C.o build/src/game/core/func_001D3B9C.o build/src/game/core/func_001D45E8.o build/src/game/core/func_001DADF4.o build/src/game/core/func_005017F0.o build/src/game/core/func_005227B4.o build/src/game/core/func_001EAAE8.o build/src/game/core/func_001EAB40.o build/src/game/core/func_001EADA8.o build/src/game/core/func_00522A00.o build/src/game/core/func_0052F038.o build/src/game/core/func_0051D2F8.o
$(ARMCC504_BATCH135_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 136)
ARMCC504_BATCH136_OBJS := build/src/game/core/func_00494640.o build/src/game/core/func_004E2CA0.o
$(ARMCC504_BATCH136_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 137)
ARMCC504_BATCH137_OBJS := build/src/game/core/func_00114284.o build/src/ctr/nn_cecd/func_002E53C0.o build/src/ctr/nn_cecd/func_002E53D4.o build/src/game/core/func_00397914.o build/src/game/core/func_003E2068.o build/src/game/core/func_003E26B4.o build/src/game/core/func_00456794.o build/src/game/core/func_004569C8.o build/src/game/core/func_004569DC.o build/src/game/core/func_004569F0.o build/src/game/core/func_00456D54.o build/src/game/core/func_00456DD0.o build/src/game/core/func_00456DE4.o build/src/game/core/func_00456E70.o build/src/game/core/func_00456F70.o build/src/game/core/func_00457054.o build/src/game/core/func_00457234.o build/src/game/core/func_004572A8.o build/src/game/core/func_00457548.o build/src/game/core/func_0045755C.o build/src/game/core/func_00457598.o build/src/game/core/func_00457700.o build/src/game/core/func_00457844.o build/src/game/core/func_00457858.o build/src/game/core/func_00458070.o build/src/game/core/func_00458144.o build/src/game/core/func_00458158.o build/src/game/core/func_00458290.o build/src/game/core/func_004583B4.o build/src/game/core/func_004586F4.o build/src/game/core/func_00458784.o build/src/game/core/func_00458798.o build/src/game/core/func_004BC91C.o build/src/engine/core/func_0062D1E4.o build/src/engine/core/func_00639CD4.o build/src/engine/core/func_0063FDB4.o build/src/engine/core/func_00647534.o build/src/engine/core/func_0064900C.o build/src/engine/core/func_0064903C.o build/src/engine/core/func_006490C4.o build/src/engine/core/func_0064910C.o build/src/engine/core/func_00649154.o build/src/engine/core/func_0065240C.o
$(ARMCC504_BATCH137_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 138)
ARMCC504_BATCH138_OBJS := build/src/game/core/func_0011EE3C.o build/src/engine/lxp/func_0012C428.o build/src/engine/lxp/func_0012C490.o build/src/game/core/func_00391DA0.o build/src/game/core/func_00391DE8.o build/src/game/core/func_00391F10.o build/src/game/core/func_00391F30.o build/src/game/core/func_00391F50.o build/src/game/core/func_00392058.o build/src/game/core/func_003920A0.o build/src/game/core/func_003920C0.o build/src/game/core/func_003920E8.o build/src/game/core/func_003921E0.o build/src/game/core/func_00392378.o build/src/game/core/func_003924A8.o build/src/game/core/func_003B3710.o build/src/game/core/func_003B63B0.o build/src/engine/core/func_00673D24.o build/src/engine/core/func_00673D9C.o build/src/engine/core/func_00673DDC.o build/src/engine/core/func_00673E74.o
$(ARMCC504_BATCH138_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 139)
ARMCC504_BATCH139_OBJS := build/src/engine/lxp/func_0012C478.o build/src/engine/lxp/func_0012C4AC.o build/src/game/core/func_0015C460.o build/src/engine/core/func_00673DB8.o build/src/engine/core/func_00673E5C.o build/src/engine/core/func_00673EBC.o build/src/engine/core/func_00673EC8.o build/src/engine/core/func_00673FC0.o build/src/engine/core/func_00673FD8.o build/src/engine/core/func_006743B8.o
$(ARMCC504_BATCH139_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 140)
ARMCC504_BATCH140_OBJS := build/src/engine/lxp/func_00130D38.o build/src/engine/core/func_0013C4B8.o build/src/game/core/func_0015362C.o build/src/game/core/func_0015364C.o build/src/game/core/func_0015366C.o build/src/game/core/func_0015368C.o build/src/game/core/func_001536E4.o build/src/game/core/func_001CE5D8.o build/src/game/core/func_001CE5F8.o build/src/game/core/func_001CE618.o build/src/game/core/func_001CE638.o build/src/game/core/func_001DDAEC.o build/src/game/core/func_001DDB0C.o build/src/game/core/func_001FBA00.o build/src/engine/lxp/func_002298EC.o build/src/game/core/func_00267C14.o build/src/game/core/func_002682E8.o build/src/ctr/nn_cecd/func_002BC390.o build/src/ctr/nn_cecd/func_002EFD30.o build/src/ctr/nn_nex/func_00340858.o build/src/ctr/nn_nex/func_00340878.o build/src/game/core/func_0055DC54.o build/src/engine/core/func_0059B4D0.o build/src/engine/core/func_005F6DCC.o build/src/engine/core/func_005F86FC.o build/src/engine/core/func_005F87B8.o build/src/engine/core/func_0061B0F0.o build/src/engine/core/func_00621270.o build/src/engine/core/func_006212E8.o build/src/engine/core/func_00621624.o build/src/engine/core/func_00621630.o build/src/engine/core/func_00621710.o build/src/engine/core/func_0062177C.o build/src/engine/core/func_006220C0.o build/src/engine/core/func_006220D0.o build/src/engine/core/func_006220E0.o build/src/engine/core/func_006220F8.o build/src/engine/core/func_00622108.o build/src/engine/core/func_00622328.o build/src/engine/core/func_00622338.o build/src/engine/core/func_00622348.o build/src/engine/core/func_00624AD4.o build/src/engine/core/func_00624D74.o build/src/engine/core/func_0064B84C.o build/src/engine/core/func_00674DE0.o build/src/engine/core/func_00674E58.o build/src/engine/core/func_00674ED0.o build/src/engine/core/func_006751DC.o build/src/engine/core/func_00675254.o
$(ARMCC504_BATCH140_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 141)
ARMCC504_BATCH141_OBJS := build/src/game/core/func_001141C4.o build/src/game/core/func_0012011C.o build/src/engine/core/func_001400DC.o build/src/game/core/func_0014695C.o build/src/engine/lxp/func_00213AB4.o build/src/engine/lxp/func_00213D14.o build/src/engine/lxp/func_00213D30.o build/src/engine/lxp/func_00214A64.o build/src/engine/lxp/func_00214A80.o build/src/engine/lxp/func_00214A9C.o build/src/engine/lxp/func_00214F50.o build/src/engine/lxp/func_0021526C.o build/src/engine/lxp/func_00215288.o build/src/engine/lxp/func_002152E4.o build/src/engine/lxp/func_002153C0.o build/src/engine/lxp/func_002153DC.o build/src/engine/lxp/func_002153F8.o build/src/engine/lxp/func_002154AC.o build/src/engine/lxp/func_002154C8.o build/src/engine/lxp/func_002154E4.o build/src/engine/lxp/func_00215550.o build/src/engine/lxp/func_0021556C.o build/src/engine/lxp/func_00215588.o build/src/engine/lxp/func_002155A4.o build/src/engine/lxp/func_002155C0.o build/src/engine/lxp/func_002155DC.o build/src/engine/lxp/func_0021563C.o build/src/engine/lxp/func_00215658.o build/src/engine/lxp/func_00215674.o build/src/engine/lxp/func_00215690.o build/src/engine/lxp/func_002156F0.o build/src/engine/lxp/func_0021570C.o build/src/engine/lxp/func_00215728.o build/src/engine/lxp/func_00215744.o build/src/engine/lxp/func_00215770.o build/src/engine/lxp/func_0021578C.o build/src/ctr/nn_nex/func_00368898.o build/src/ctr/nn_nex/func_003689A4.o build/src/ctr/nn_nex/func_003689FC.o build/src/ctr/nn_nex/func_00368A18.o build/src/ctr/nn_nex/func_00368A34.o build/src/ctr/nn_nex/func_00368A98.o build/src/ctr/nn_nex/func_00368AB4.o build/src/ctr/nn_nex/func_00368AD0.o build/src/ctr/nn_nex/func_00368F34.o build/src/game/core/func_0037B960.o build/src/game/core/func_0037BA24.o build/src/game/core/func_0037BA40.o build/src/game/core/func_0037BC90.o build/src/game/core/func_0037C004.o build/src/game/core/func_0037C020.o build/src/game/core/func_0037C340.o build/src/game/core/func_00502FEC.o build/src/game/core/func_005041C8.o build/src/game/core/func_00529498.o build/src/game/core/func_00540244.o build/src/game/core/func_00540258.o build/src/engine/core/func_006278A0.o build/src/engine/core/func_00627B34.o build/src/engine/core/func_00627C4C.o build/src/engine/core/func_00627C68.o build/src/engine/core/func_00627DC8.o build/src/engine/core/func_00627E00.o build/src/engine/core/func_00627E9C.o build/src/engine/core/func_00627EB8.o build/src/engine/core/func_00627FEC.o build/src/engine/core/func_00628074.o build/src/engine/core/func_00628090.o build/src/engine/core/func_006280AC.o build/src/engine/core/func_0065E090.o build/src/engine/core/func_00673A8C.o build/src/engine/core/func_00673AB0.o build/src/engine/core/func_00673B0C.o build/src/engine/core/func_00673BB0.o build/src/engine/core/func_006DBF58.o build/src/engine/core/func_006DBFE8.o build/src/engine/core/func_006DC0AC.o build/src/engine/core/func_006DC0CC.o build/src/engine/core/func_006DC0EC.o build/src/engine/core/func_006DC33C.o build/src/engine/core/func_006DC63C.o build/src/engine/core/func_006DC65C.o build/src/engine/core/func_006DCD64.o build/src/engine/core/func_006DCDA0.o build/src/engine/core/func_006DCF6C.o
$(ARMCC504_BATCH141_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 142)
ARMCC504_BATCH142_OBJS := build/src/engine/lxp/func_0023C9F0.o build/src/engine/lxp/func_0023CA14.o build/src/engine/lxp/func_0023CA38.o build/src/engine/lxp/func_0023CA8C.o build/src/ctr/nn_cecd/func_002C0DAC.o build/src/ctr/nn_cecd/func_002C0E04.o build/src/ctr/nn_cecd/func_002C0E2C.o build/src/ctr/nn_nex/func_00342204.o build/src/ctr/nn_nex/func_00342D8C.o build/src/ctr/nn_nex/func_00362900.o build/src/ctr/nn_nex/func_00368848.o build/src/game/core/func_0040D9D0.o build/src/game/core/func_0040E6BC.o build/src/game/core/func_0041101C.o build/src/game/core/func_0041A390.o build/src/game/core/func_004875FC.o build/src/game/core/func_004DC068.o build/src/game/core/func_0051EBA0.o
$(ARMCC504_BATCH142_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 143)
ARMCC504_BATCH143_OBJS := build/src/game/core/func_00391D80.o build/src/game/core/func_00391FD0.o build/src/game/core/func_00392038.o build/src/game/core/func_00392190.o build/src/game/core/func_0055CF88.o build/src/game/core/func_0055CFAC.o build/src/game/core/func_0055CFF0.o build/src/engine/core/func_0059ACB8.o build/src/engine/core/func_0059AD94.o build/src/engine/core/func_0059ADB4.o
$(ARMCC504_BATCH143_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 144)
ARMCC504_BATCH144_OBJS := build/src/game/core/func_0010AC24.o build/src/game/core/func_001D1CC0.o build/src/engine/lxp/func_00213C5C.o build/src/engine/lxp/func_00213C78.o build/src/engine/lxp/func_00213C94.o build/src/engine/lxp/func_00213CDC.o build/src/engine/lxp/func_00213CF8.o build/src/engine/lxp/func_00214584.o build/src/engine/lxp/func_00214984.o build/src/engine/lxp/func_00214B08.o build/src/engine/lxp/func_00214B24.o build/src/engine/lxp/func_00214E14.o build/src/engine/lxp/func_00215010.o build/src/engine/lxp/func_00215064.o build/src/engine/lxp/func_00215100.o build/src/engine/lxp/func_00215170.o build/src/engine/lxp/func_00215250.o build/src/engine/lxp/func_00215300.o build/src/engine/lxp/func_00215334.o build/src/engine/lxp/func_00215B30.o build/src/engine/lxp/func_00215B4C.o build/src/engine/lxp/func_00215B68.o build/src/engine/lxp/func_00215B84.o build/src/engine/lxp/func_0021605C.o build/src/engine/core/func_00627AE8.o build/src/engine/core/func_00627B98.o build/src/engine/core/func_00627BF8.o build/src/engine/core/func_006280C8.o build/src/engine/core/func_006280E4.o build/src/engine/core/func_00643AAC.o build/src/engine/core/func_00643ACC.o build/src/engine/core/func_00643C60.o build/src/engine/core/func_00643CA8.o build/src/engine/core/func_00643D54.o build/src/engine/core/func_006447E4.o build/src/engine/core/func_00649708.o build/src/engine/core/func_00649CB8.o build/src/engine/core/func_00649CD8.o build/src/engine/core/func_00649D24.o build/src/engine/core/func_0064C400.o build/src/engine/core/func_0064C420.o build/src/engine/core/func_0064C524.o build/src/engine/core/func_0064C808.o build/src/engine/core/func_0064EE64.o build/src/engine/core/func_00652C4C.o build/src/engine/core/func_00657790.o
$(ARMCC504_BATCH144_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 145)
ARMCC504_BATCH145_OBJS := build/src/engine/core/func_00611564.o build/src/engine/core/func_006115C4.o build/src/engine/core/func_00611C74.o build/src/engine/core/func_00612AC8.o build/src/engine/core/func_00612AEC.o build/src/engine/core/func_00612B84.o build/src/engine/core/func_00613FB0.o
$(ARMCC504_BATCH145_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 146)
ARMCC504_BATCH146_OBJS := build/src/engine/core/func_006E9614.o build/src/engine/core/func_006E9650.o build/src/engine/core/func_006E968C.o build/src/engine/core/func_006E96C8.o build/src/engine/core/func_006E9704.o build/src/engine/core/func_006E9740.o build/src/engine/core/func_006E977C.o build/src/engine/core/func_006E97B8.o build/src/engine/core/func_006E97F4.o build/src/engine/core/func_006E9830.o build/src/engine/core/func_006E986C.o build/src/engine/core/func_006E98A8.o build/src/engine/core/func_006E98E4.o
$(ARMCC504_BATCH146_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 147)
ARMCC504_BATCH147_OBJS := build/src/game/core/func_003ADED0.o build/src/game/core/func_003ADF08.o build/src/game/core/func_003ADFB0.o build/src/game/core/func_003AE038.o build/src/game/core/func_003AE284.o build/src/game/core/func_003AE7BC.o build/src/game/core/func_003AE8D4.o build/src/game/core/func_003AE9B0.o build/src/game/core/func_003AEC10.o build/src/game/core/func_003AF348.o build/src/game/core/func_003AF518.o build/src/game/core/func_0040EF68.o build/src/game/core/func_00412B00.o build/src/game/core/func_004148A8.o build/src/game/core/func_00415698.o build/src/game/core/func_004165A8.o build/src/game/core/func_004165E4.o build/src/game/core/func_00416DE0.o build/src/game/core/func_00418400.o build/src/game/core/func_0041BACC.o build/src/game/core/func_0057662C.o build/src/engine/core/func_005E3D68.o build/src/engine/core/func_005E3DA0.o
$(ARMCC504_BATCH147_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 148)
ARMCC504_BATCH148_OBJS := build/src/game/core/func_0047782C.o build/src/game/core/func_00477A8C.o build/src/game/core/func_004876B8.o build/src/game/core/func_004A6850.o build/src/game/core/func_004C03B0.o build/src/game/core/func_004C0D3C.o build/src/game/core/func_004DB574.o build/src/game/core/func_004DB7E0.o build/src/game/core/func_004DBE8C.o build/src/game/core/func_004DC018.o build/src/game/core/func_004DC4E0.o build/src/game/core/func_004F933C.o build/src/game/core/func_004F943C.o build/src/game/core/func_00524590.o build/src/game/core/func_005249D8.o build/src/game/core/func_00524B58.o
$(ARMCC504_BATCH148_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 149)
ARMCC504_BATCH149_OBJS := build/src/ctr/nn_cecd/func_002C5914.o build/src/ctr/nn_cecd/func_002C7AD8.o build/src/ctr/nn_cecd/func_002CB168.o build/src/ctr/nn_cecd/func_002CFD18.o build/src/ctr/nn_cecd/func_002D7228.o build/src/ctr/nn_cecd/func_002D91E0.o build/src/ctr/nn_cecd/func_002DABC4.o build/src/ctr/nn_cecd/func_002DC168.o build/src/ctr/nn_cecd/func_002E06FC.o build/src/ctr/nn_cecd/func_002E6654.o build/src/ctr/nn_cecd/func_002EB95C.o build/src/ctr/nn_cecd/func_002F37BC.o build/src/ctr/nn_cecd/func_002F6F04.o build/src/ctr/nn_cecd/func_002FAD90.o build/src/ctr/nn_cecd/func_002FB13C.o build/src/ctr/nn_cecd/func_002FD3DC.o build/src/ctr/nn_nex/func_00304290.o build/src/ctr/nn_nex/func_0030F640.o build/src/ctr/nn_nex/func_00310EC4.o build/src/ctr/nn_nex/func_00319054.o build/src/ctr/nn_nex/func_00319B30.o build/src/ctr/nn_nex/func_0031B41C.o build/src/ctr/nn_nex/func_0031E478.o build/src/ctr/nn_nex/func_003218F0.o build/src/ctr/nn_nex/func_00322A30.o
$(ARMCC504_BATCH149_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 -O3 wrappers (batch 150)
ARMCC504_BATCH150_OBJS := build/src/engine/core/func_006B8BD8.o build/src/engine/core/func_006B8CA4.o build/src/engine/core/func_006B8D70.o build/src/engine/core/func_006B8E3C.o build/src/engine/core/func_006B8F08.o build/src/engine/core/func_006B8FD4.o build/src/engine/core/func_006B90A0.o build/src/engine/core/func_006B916C.o build/src/engine/core/func_006B9238.o build/src/engine/core/func_006B9304.o build/src/engine/core/func_006B93D0.o build/src/engine/core/func_006B949C.o build/src/engine/core/func_006B9568.o build/src/engine/core/func_006B9634.o build/src/engine/core/func_006B9700.o build/src/engine/core/func_006B97CC.o build/src/engine/core/func_006B9898.o build/src/engine/core/func_006B9964.o build/src/engine/core/func_006B9A30.o build/src/engine/core/func_006B9AFC.o build/src/engine/core/func_006B9BC8.o build/src/engine/core/func_006B9C94.o build/src/engine/core/func_006B9D60.o build/src/engine/core/func_006B9E2C.o build/src/engine/core/func_006B9EF8.o build/src/engine/core/func_006B9FC4.o build/src/engine/core/func_006BA090.o build/src/engine/core/func_006BA15C.o build/src/engine/core/func_006BA228.o build/src/engine/core/func_006BA2F4.o build/src/engine/core/func_006BA3C0.o build/src/engine/core/func_006BA48C.o build/src/engine/core/func_006BA558.o build/src/engine/core/func_006BA624.o build/src/engine/core/func_006BA6F0.o build/src/engine/core/func_006BA7BC.o build/src/engine/core/func_006BA888.o build/src/engine/core/func_006BA954.o build/src/engine/core/func_006BAA20.o build/src/engine/core/func_006BAAEC.o build/src/engine/core/func_006BABB8.o build/src/engine/core/func_006BAC84.o build/src/engine/core/func_006BAD50.o build/src/engine/core/func_006BAE1C.o build/src/engine/core/func_006BAEE8.o build/src/engine/core/func_006BAFB4.o build/src/engine/core/func_006BB080.o build/src/engine/core/func_006BB14C.o build/src/engine/core/func_006BB218.o build/src/engine/core/func_006BB2E4.o build/src/engine/core/func_006BB3B0.o build/src/engine/core/func_006BB47C.o build/src/engine/core/func_006BB548.o build/src/engine/core/func_006BB614.o build/src/engine/core/func_006BB6E0.o build/src/engine/core/func_006BB7AC.o build/src/engine/core/func_006BB878.o build/src/engine/core/func_006BB944.o build/src/engine/core/func_006BBA10.o build/src/engine/core/func_006BBADC.o build/src/engine/core/func_006BBC74.o build/src/engine/core/func_006BBD40.o build/src/engine/core/func_006BBE0C.o build/src/engine/core/func_006BBED8.o build/src/engine/core/func_006BBFA4.o build/src/engine/core/func_006BC070.o build/src/engine/core/func_006BC13C.o build/src/engine/core/func_006BC208.o build/src/engine/core/func_006BC2D4.o build/src/engine/core/func_006BC3A0.o build/src/engine/core/func_006BC46C.o build/src/engine/core/func_006BC538.o build/src/engine/core/func_006BC604.o build/src/engine/core/func_006BC6D0.o build/src/engine/core/func_006BC79C.o build/src/engine/core/func_006BC868.o build/src/engine/core/func_006BC934.o build/src/engine/core/func_006BCA00.o build/src/engine/core/func_006BCACC.o build/src/engine/core/func_006BCB98.o build/src/engine/core/func_006BCE34.o build/src/engine/core/func_006BCF00.o build/src/engine/core/func_006BCFCC.o build/src/engine/core/func_006BD098.o build/src/engine/core/func_006BD164.o build/src/engine/core/func_006BD230.o build/src/engine/core/func_006BD2FC.o build/src/engine/core/func_006BD3C8.o build/src/engine/core/func_006BD494.o build/src/engine/core/func_006BD560.o build/src/engine/core/func_006BD62C.o build/src/engine/core/func_006BD6F8.o build/src/engine/core/func_006BD7C4.o build/src/engine/core/func_006BD890.o build/src/engine/core/func_006BD95C.o build/src/engine/core/func_006BDA28.o build/src/engine/core/func_006BDAF4.o build/src/engine/core/func_006BDBC0.o build/src/engine/core/func_006BDC8C.o build/src/engine/core/func_006BDD58.o build/src/engine/core/func_006BDE24.o build/src/engine/core/func_006BDEF0.o build/src/engine/core/func_006BDFBC.o build/src/engine/core/func_006BE088.o build/src/engine/core/func_006BE154.o build/src/engine/core/func_006BE220.o build/src/engine/core/func_006BE2EC.o build/src/engine/core/func_006BE3B8.o build/src/engine/core/func_006BE484.o build/src/engine/core/func_006BE61C.o build/src/engine/core/func_006BE6E8.o build/src/engine/core/func_006BE7B4.o build/src/engine/core/func_006BE880.o build/src/engine/core/func_006BE94C.o build/src/engine/core/func_006BEA18.o build/src/engine/core/func_006BEAE4.o build/src/engine/core/func_006BEBB0.o build/src/engine/core/func_006BEC7C.o build/src/engine/core/func_006BED48.o build/src/engine/core/func_006BEE14.o build/src/engine/core/func_006BEEE0.o build/src/engine/core/func_006BEFAC.o build/src/engine/core/func_006BF078.o build/src/engine/core/func_006BF144.o build/src/engine/core/func_006BF210.o build/src/engine/core/func_006BF2DC.o build/src/engine/core/func_006BF3A8.o build/src/engine/core/func_006BF644.o build/src/engine/core/func_006BF710.o build/src/engine/core/func_006BF7DC.o build/src/engine/core/func_006BF8A8.o build/src/engine/core/func_006BF974.o build/src/engine/core/func_006BFB0C.o build/src/engine/core/func_006BFBD8.o build/src/engine/core/func_006BFCA4.o build/src/engine/core/func_006BFD70.o build/src/engine/core/func_006BFE3C.o build/src/engine/core/func_006BFF08.o build/src/engine/core/func_006BFFD4.o build/src/engine/core/func_006C00A0.o build/src/engine/core/func_006C0238.o build/src/engine/core/func_006C0304.o build/src/engine/core/func_006C03D0.o build/src/engine/core/func_006C049C.o build/src/engine/core/func_006C0568.o build/src/engine/core/func_006C0634.o build/src/engine/core/func_006C0700.o build/src/engine/core/func_006C07CC.o build/src/engine/core/func_006C0898.o build/src/engine/core/func_006C0964.o build/src/engine/core/func_006C0A30.o build/src/engine/core/func_006C0AFC.o build/src/engine/core/func_006C0BC8.o build/src/engine/core/func_006C0C94.o build/src/engine/core/func_006C0D60.o build/src/engine/core/func_006C0E2C.o build/src/engine/core/func_006C0EF8.o build/src/engine/core/func_006C0FC4.o build/src/engine/core/func_006C1090.o build/src/engine/core/func_006C115C.o build/src/engine/core/func_006C1228.o build/src/engine/core/func_006C12F4.o build/src/engine/core/func_006C13C0.o build/src/engine/core/func_006C148C.o build/src/engine/core/func_006C1558.o build/src/engine/core/func_006C1624.o build/src/engine/core/func_006C16F0.o build/src/engine/core/func_006C17BC.o build/src/engine/core/func_006C1888.o
$(ARMCC504_BATCH150_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 b82 -O3 wrappers (batch 151)
ARMCC504_BATCH151_OBJS := build/src/game/core/func_0047724C.o build/src/game/core/func_004DB964.o build/src/game/core/func_004DC870.o build/src/game/core/func_004E9CB8.o build/src/game/core/func_0051218C.o build/src/game/core/func_00524CC8.o build/src/game/core/func_00529894.o build/src/game/core/func_0052A194.o build/src/game/core/func_00532EBC.o
$(ARMCC504_BATCH151_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 4.0 b771 -O3 recursive red-black node release (batch 152)
ARMCC400_BATCH152_OBJS := build/src/engine/core/func_006C5584.o build/src/engine/core/func_006C6130.o build/src/engine/core/func_006C6908.o build/src/engine/core/func_006C6FA4.o build/src/engine/core/func_006C7B38.o build/src/engine/core/func_006C8588.o build/src/engine/core/func_006C8AB0.o build/src/engine/core/func_006C9148.o build/src/engine/core/func_006CDF20.o build/src/engine/core/func_006CE924.o build/src/engine/core/func_006CF47C.o build/src/engine/core/func_006CFC24.o build/src/engine/core/func_006D0768.o build/src/engine/core/func_006D57C8.o build/src/engine/core/func_006D61DC.o build/src/engine/core/func_006D6CF0.o build/src/engine/core/func_006D7804.o build/src/engine/core/func_006D8218.o build/src/engine/core/func_006D9574.o build/src/engine/core/func_006D9D4C.o build/src/engine/core/func_006DA3E8.o build/src/engine/core/func_006DAE00.o
$(ARMCC400_BATCH152_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.0/b771/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.0/b771/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 4.0 b771 -O3 vtable-initializing constructors (batch 153)
ARMCC400_BATCH153_OBJS := build/src/game/core/func_004787D0.o build/src/game/core/func_00478814.o build/src/game/core/func_0047C108.o build/src/game/core/func_004AC3E4.o build/src/game/core/func_004CF07C.o build/src/game/core/func_004E04C4.o build/src/game/core/func_004F9A48.o build/src/game/core/func_004FE888.o build/src/game/core/func_005040A4.o
$(ARMCC400_BATCH153_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.0/b771/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.0/b771/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 b82 -O3 unsigned three-way comparators (batch 154)
ARMCC504_BATCH154_OBJS := build/src/engine/lxp/func_0012D4DC.o build/src/engine/core/func_0013D00C.o build/src/engine/core/func_006A9190.o build/src/engine/core/func_006A91A8.o build/src/engine/core/func_006A91D8.o build/src/engine/core/func_006A91F0.o build/src/engine/core/func_006A9208.o build/src/engine/core/func_006A9250.o
$(ARMCC504_BATCH154_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 4.0 b771 -O3 float-zero initializers (batch 155)
ARMCC400_BATCH155_OBJS := build/src/game/core/func_00541B60.o build/src/game/core/func_00542188.o build/src/game/core/func_005421D0.o
$(ARMCC400_BATCH155_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.0/b771/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.0/b771/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 b82 -O3 base float-zero initializers (batch 156)
ARMCC504_BATCH156_OBJS := build/src/game/core/func_00543A90.o build/src/game/core/func_00545438.o build/src/game/core/func_00546704.o
$(ARMCC504_BATCH156_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 4.0 b771 -O3 derived float-zero initializers (batch 156)
ARMCC400_BATCH156_OBJS := build/src/game/core/func_00543BAC.o build/src/game/core/func_005455A0.o build/src/game/core/func_0054686C.o
$(ARMCC400_BATCH156_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.0/b771/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.0/b771/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 b82 -O0 signed ITCM table accessors (batch 157)
ARMCC504_BATCH157_OBJS := build/src/engine/core/func_0013C63C.o build/src/game/core/func_0014CAB4.o build/src/game/core/func_0014D4B4.o build/src/game/core/func_0014D4C8.o build/src/game/core/func_0014D514.o build/src/engine/core/func_0062D6C0.o build/src/engine/core/func_0062D17C.o build/src/engine/core/func_0062D190.o build/src/engine/core/func_0062D1A4.o build/src/engine/core/func_0062D1B8.o
$(ARMCC504_BATCH157_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O0 --gnu -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 4.0 b771 -O3 small vtable node initializers (batch 158)
ARMCC400_BATCH158_OBJS := build/src/game/core/func_0053F26C.o build/src/game/core/func_00541A94.o build/src/game/core/func_00542120.o build/src/game/core/func_005423F4.o
$(ARMCC400_BATCH158_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.0/b771/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.0/b771/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 4.0 b771 -O3 de-streamed functions (batch 159_NOTIME)
ARMCC400_BATCH159_NOTIME_OBJS := build/src/engine/lxp/func_00130D48.o build/src/engine/core/func_001410B0.o build/src/engine/lxp/func_00251AB0.o build/src/game/core/func_003DE780.o build/src/game/core/func_00486E84.o
$(ARMCC400_BATCH159_NOTIME_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/4.0/b771/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/4.0/b771/bin/armcc.exe --cpu=mpcore -O3 --gnu -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 b82 -O2 -Otime de-streamed functions (batch 159_O2)
ARMCC504_BATCH159_O2_OBJS := build/src/ctr/nn_cecd/func_002C8F68.o build/src/ctr/nn_cecd/func_002D05D4.o build/src/engine/core/func_006193C4.o build/src/engine/core/func_006193F4.o
$(ARMCC504_BATCH159_O2_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O2 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi

# ARMCC 5.04 b82 -O3 -Otime de-streamed functions (batch 159)
ARMCC504_BATCH159_OBJS := build/src/engine/core/func_0069EAAC.o build/src/engine/core/func_0069EEA0.o build/src/engine/lfw/func_0010C584.o build/src/game/core/func_001189F0.o build/src/ctr/nn_nex/func_003433F8.o build/src/ctr/nn_nex/func_00343738.o build/src/ctr/nn_nex/func_003548A4.o build/src/ctr/nn_nex/func_003548B8.o build/src/engine/core/func_005F8E40.o build/src/engine/core/func_005F8FE4.o build/src/engine/core/func_0013CB14.o build/src/engine/core/func_0013CB24.o build/src/engine/core/func_00141244.o build/src/game/core/func_00167F50.o build/src/engine/core/func_006B7D14.o build/src/engine/core/func_006B7EE0.o build/src/engine/core/func_006B7D2C.o build/src/engine/core/func_006B7EF8.o build/src/engine/core/func_006B7D44.o build/src/engine/core/func_006B7F10.o
$(ARMCC504_BATCH159_OBJS): build/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \
		$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu=mpcore -O3 --gnu -Otime -c -I . -I include $< -o $@; \
	else \
		echo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \
		$(CC) $(CFLAGS) $< -o $@; \
	fi
