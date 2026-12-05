@ =============================================================================
@ Function: func_00236A60
@ Address:  0x00236A60
@ Size:     3028 bytes
@ Layer:    engine/lxp
@ Purpose:  Uncatalogued gap function, extracted byte-exact from code.raw.bin.
@ =============================================================================

.arm
.syntax unified
.section .text, "ax", %progbits
.global func_00236A60
.type func_00236A60, %function

func_00236A60:
.incbin "extracted/code.raw.bin", 0x136A60, 3028
.size func_00236A60, . - func_00236A60
