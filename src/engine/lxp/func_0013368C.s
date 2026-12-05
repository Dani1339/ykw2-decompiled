@ =============================================================================
@ Function: func_0013368C
@ Address:  0x0013368C
@ Size:     32 bytes
@ Layer:    engine/lxp
@ Purpose:  Uncatalogued gap function, extracted byte-exact from code.raw.bin.
@ =============================================================================

.arm
.syntax unified
.section .text, "ax", %progbits
.global func_0013368C
.type func_0013368C, %function

func_0013368C:
    push {r4, lr}
    mov r4, r0
    bl func_00141F90
    add r0, r4, #8
    bl func_00154A40
    mov r0, r4
    pop {r4, lr}
    b func_00153DF0

.size func_0013368C, . - func_0013368C
