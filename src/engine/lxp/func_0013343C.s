@ =============================================================================
@ Function: func_0013343C
@ Address:  0x0013343C
@ Size:     592 bytes
@ Layer:    engine/lxp
@ Purpose:  Uncatalogued gap function, extracted byte-exact from code.raw.bin.
@ =============================================================================

.arm
.syntax unified
.section .text, "ax", %progbits
.global func_0013343C
.type func_0013343C, %function

func_0013343C:
    push {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    mov r5, r3
    mov r8, r1
    mov r9, r0
    add r0, r0, #4096
    add r0, r0, #520
    mov r6, r2
    ldrh r1, [r0, #8]
    mov r7, r0
    bl func_00154DDC
    cmp r0, #0
    beq .L_00133654
    ldrb r1, [r8]
    mov sl, r5
    add r5, r9, #7168
    cmp r1, #0
    mov r4, r0
    add r5, r5, #360
    beq .L_00133644
    mov r1, r8
    bl func_00159B50
    mov r1, r6
    add r0, r4, #100
    add r2, r8, #56
    bl func_00151AB8
    mov r1, r6
    add r2, r8, #72
    add r0, r4, #116
    bl func_00151B08
    str sl, [r4, #128]
    vldr s0, [r4, #100]
    vldr s1, [r5]
    vldr s2, [r5, #4]
    add r3, r4, #100
    vmul.f32 s0, s0, s1
    vldr s1, [r4, #104]
    mov r2, r3
    mov r0, r3
    add fp, r5, #4
    add r9, r5, #8
    add r8, r5, #16
    add r7, r5, #20
    add r6, r5, #24
    add ip, r5, #32
    vmla.f32 s0, s1, s2
    vldr s1, [r4, #108]
    vldr s2, [r5, #8]
    add sl, r5, #36
    add r1, r5, #40
    vmla.f32 s0, s1, s2
    vldr s1, [r4, #112]
    vldr s2, [r5, #12]
    vmla.f32 s0, s1, s2
    vstr s0, [r4, #56]
    vldr s0, [r4, #100]
    vldr s1, [r5, #16]
    vldr s2, [r5, #20]
    vmul.f32 s0, s0, s1
    vldr s1, [r2, #4]
    vmla.f32 s0, s1, s2
    vldr s1, [r0, #8]
    vldr s2, [r5, #24]
    vmla.f32 s0, s1, s2
    vldr s1, [r3, #12]
    vldr s2, [r5, #28]
    vmla.f32 s0, s1, s2
    vstr s0, [r4, #60]
    vldr s0, [r4, #100]
    vldr s1, [r5, #32]
    vldr s2, [r5, #36]
    vmul.f32 s0, s0, s1
    vldr s1, [r2, #4]
    vmla.f32 s0, s1, s2
    vldr s1, [r0, #8]
    vldr s2, [r5, #40]
    add r0, r4, #116
    vmla.f32 s0, s1, s2
    vldr s1, [r3, #12]
    vldr s2, [r5, #44]
    vmla.f32 s0, s1, s2
    vstr s0, [r4, #64]
    ldr r2, [r3, #12]
    add r3, r4, #76
    str r2, [r4, #68]
    vldr s0, [r4, #116]
    vldr s1, [r5]
    vldr s2, [fp]
    add r2, r4, #120
    vmul.f32 s0, s0, s1
    vldr s1, [r4, #120]
    vmla.f32 s0, s1, s2
    vldr s1, [r4, #124]
    vldr s2, [r9]
    vmla.f32 s0, s1, s2
    vstr s0, [r4, #72]
    vldr s0, [r4, #116]
    vldr s1, [r8]
    vldr s2, [r7]
    vmul.f32 s0, s0, s1
    vldr s1, [r4, #120]
    vmla.f32 s0, s1, s2
    vldr s1, [r0, #8]
    vldr s2, [r6]
    vmla.f32 s0, s1, s2
    vstr s0, [r4, #76]
    vldr s0, [r4, #116]
    vldr s1, [ip]
    vldr s2, [sl]
    vmul.f32 s1, s0, s1
    vldr s0, [r2]
    vmla.f32 s1, s0, s2
    vldr s0, [r0, #8]
    vldr s2, [r1]
    add r0, r4, #80
    add r1, r4, #72
    vmla.f32 s1, s0, s2
    vstr s1, [r4, #80]
    vldr s0, [r4, #72]
    vldr s2, [r4, #76]
    vmul.f32 s0, s0, s0
    vmla.f32 s0, s2, s2
    vmla.f32 s0, s1, s1
    vldr s1, [pc, #88]
    vcmpe.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    bhi .L_00133658
    vstr s1, [r1]
    vstr s1, [r3]
    vstr s1, [r0]
    b .L_0013366C
.L_00133644:
    mov r1, r4
    mov r0, r7
    bl func_001410EC
    mov r0, #0
.L_00133654:
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}
.L_00133658:
    vsqrt.f32 s1, s0
    vldr s2, [pc, #36]
    mov r0, r1
    vdiv.f32 s0, s2, s1
    bl func_00151DA8
.L_0013366C:
    mov r0, r4
    mov r1, #100
    bl func_001677B4
    str r0, [r4, #132]
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}
    .word 0x00000000
    .word 0x3F800000

.size func_0013343C, . - func_0013343C
