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
build/src/engine/core/func_00590298.o: CFLAGS += -ffixed-r3 -ffixed-r2
build/src/engine/core/func_0014005C.o: CFLAGS += -ffixed-r3 -ffixed-r2
build/src/engine/core/func_0058C2A8.o: CFLAGS += -ffixed-r3 -ffixed-r2
build/src/engine/core/func_00594014.o: CFLAGS += -ffixed-r3 -ffixed-r2
build/src/engine/core/func_00599624.o: CFLAGS += -ffixed-r3 -ffixed-r2
build/src/engine/core/func_005F9010.o: CFLAGS += -ffixed-r3 -ffixed-r2
build/src/engine/core/func_005FDDBC.o: CFLAGS += -ffixed-r3 -ffixed-r2
build/src/engine/core/func_0061E050.o: CFLAGS += -ffixed-r3 -ffixed-r2
build/src/engine/core/func_005FEC34.o: CFLAGS += -ffixed-r3 -ffixed-r2
build/src/engine/core/func_00581720.o: CFLAGS += -ffixed-r3 -ffixed-r2
build/src/engine/core/func_005949D8.o: CFLAGS += -ffixed-r3 -ffixed-r2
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

WIBO     := tools/wibo
ARMCC    := $(WIBO) tools/armcc/4.0/b821/bin/armcc.exe
ARMFLAGS := --cpu=mpcore -O3 --gnu -c -I . -I include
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
build/src/game/core/func_0011F900.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3
build/src/game/core/func_0014CAD4.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/game/core/func_00154ADC.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/game/core/func_0016AB54.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3
build/src/game/core/func_0016FE24.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/game/core/func_001B4620.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3
build/src/game/core/func_001C3D9C.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3
build/src/game/core/func_003895A0.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/game/core/func_0038969C.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/game/core/func_0038979C.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/game/core/func_0038BFEC.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/game/core/func_00413ADC.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3
build/src/game/core/func_00417A48.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3
build/src/game/core/func_00418878.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3
build/src/game/core/func_0041C500.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3
build/src/game/core/func_0041C98C.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3
build/src/game/core/func_00499BDC.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/game/core/func_0049D664.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/game/core/func_004D8F48.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/engine/core/func_00141BA0.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/engine/lxp/func_0020560C.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/engine/lxp/func_0020C81C.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/engine/lxp/func_0023AA24.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3
build/src/engine/lxp/func_0023B09C.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/engine/lxp/func_00252A40.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/engine/lxp/func_00252A4C.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/engine/lxp/func_00254BD8.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/engine/core/func_0058C454.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/engine/core/func_005A2D78.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/engine/core/func_005A2D84.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/engine/core/func_005E32C4.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/engine/core/func_005E32D0.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/engine/core/func_0061DC50.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/engine/core/func_0061DDF4.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/ctr/nn/cecd/func_00280E10.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/ctr/nn/cecd/func_00280E20.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/ctr/nn/cecd/func_00280EB8.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/ctr/nn/cecd/func_00281058.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/ctr/nn/cecd/func_002819EC.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/ctr/nn/cecd/func_002BB588.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3
build/src/ctr/nn/cecd/func_002BB960.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/ctr/nn/cecd/func_002C0F1C.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3
build/src/ctr/nn/cecd/func_002C3A5C.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3
build/src/ctr/nn/cecd/func_002C70DC.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/ctr/nn/cecd/func_002F4E14.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/ctr/nn/nex/func_003109C0.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/ctr/nn/nex/func_0031E900.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/ctr/nn/nex/func_0032D97C.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3
build/src/ctr/nn/nex/func_0032EC28.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/ctr/nn/nex/func_003335EC.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/ctr/nn/nex/func_0033A20C.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3
build/src/ctr/nn/nex/func_0033A21C.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/ctr/nn/nex/func_0033A768.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/ctr/nn/nex/func_00340A1C.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/ctr/nn/nex/func_00340E4C.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3
build/src/ctr/nn/nex/func_00342760.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/ctr/nn/nex/func_00343ADC.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3
build/src/ctr/nn/nex/func_00350F44.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/ctr/nn/nex/func_003517A0.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/ctr/nn/nex/func_00352DA4.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/ctr/nn/nex/func_00354B10.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3
build/src/ctr/nn/nex/func_00359BC4.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/ctr/nn/nex/func_0035F610.o: CFLAGS += -ffixed-r2 -ffixed-r3

# Pilot C per-object flags (batch 3)
build/src/game/core/func_00167050.o: CFLAGS += -fno-optimize-sibling-calls
build/src/game/core/func_0016F64C.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/game/core/func_0016FAF0.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/game/core/func_001760F4.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/game/core/func_00176128.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/game/core/func_0017B188.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/game/core/func_00182ABC.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/game/core/func_001AE524.o: CFLAGS += -fno-optimize-sibling-calls
build/src/game/core/func_001B1A6C.o: CFLAGS += -fno-optimize-sibling-calls
build/src/game/core/func_001B45E0.o: CFLAGS += -fno-optimize-sibling-calls
build/src/game/core/func_001B8CB8.o: CFLAGS += -fno-optimize-sibling-calls
build/src/game/core/func_001D4F18.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3
build/src/game/core/func_001FC5A0.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3
build/src/game/core/func_001FC5AC.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3
build/src/game/core/func_00396F00.o: CFLAGS += -fno-optimize-sibling-calls
build/src/game/core/func_00429958.o: CFLAGS += -fno-optimize-sibling-calls
build/src/engine/lxp/func_0012F1D4.o: CFLAGS += -fno-optimize-sibling-calls
build/src/engine/core/func_0013EEBC.o: CFLAGS += -fno-optimize-sibling-calls
build/src/engine/core/func_0013EEC8.o: CFLAGS += -fno-optimize-sibling-calls
build/src/engine/core/func_006248C4.o: CFLAGS += -fno-optimize-sibling-calls
build/src/engine/core/func_0063090C.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3
build/src/engine/core/func_0063D944.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3
build/src/engine/core/func_0063E458.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/engine/core/func_0063EF90.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/engine/core/func_0063EF9C.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/engine/core/func_0063EFA8.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/engine/core/func_0063EFB4.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/engine/core/func_0063EFC0.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/engine/core/func_0063F140.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/engine/core/func_0063F14C.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/engine/core/func_006415F0.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/engine/core/func_00641978.o: CFLAGS += -ffixed-r2 -ffixed-r3
build/src/engine/core/func_0064EC70.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3
build/src/engine/core/func_006593A8.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3
build/src/engine/core/func_006735C8.o: CFLAGS += -ffixed-r1 -ffixed-r2 -ffixed-r3
build/src/ctr/nn/cecd/func_00280EAC.o: CFLAGS += -fno-optimize-sibling-calls
build/src/ctr/nn/cecd/func_0028104C.o: CFLAGS += -fno-optimize-sibling-calls
build/src/ctr/nn/cecd/func_002810DC.o: CFLAGS += -fno-optimize-sibling-calls
build/src/ctr/nn/cecd/func_002811F8.o: CFLAGS += -fno-optimize-sibling-calls
build/src/ctr/nn/cecd/func_002812DC.o: CFLAGS += -fno-optimize-sibling-calls
build/src/ctr/nn/cecd/func_002FEF8C.o: CFLAGS += -fno-optimize-sibling-calls
build/src/ctr/nn/nex/func_00319DEC.o: CFLAGS += -fno-optimize-sibling-calls
build/src/ctr/nn/nex/func_0031A920.o: CFLAGS += -fno-optimize-sibling-calls
build/src/ctr/nn/nex/func_0031A9AC.o: CFLAGS += -fno-optimize-sibling-calls
build/src/ctr/nn/nex/func_0033920C.o: CFLAGS += -fno-optimize-sibling-calls
build/src/ctr/nn/nex/func_003398EC.o: CFLAGS += -fno-optimize-sibling-calls
