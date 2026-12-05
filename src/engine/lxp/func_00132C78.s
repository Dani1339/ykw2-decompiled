@ =============================================================================
@ Function: func_00132C78
@ Address:  0x00132C78
@ Size:     1988 bytes
@ Layer:    engine/lxp
@ Purpose:  Uncatalogued gap function, extracted byte-exact from code.raw.bin.
@ =============================================================================

.arm
.syntax unified
.section .text, "ax", %progbits
.global func_00132C78
.type func_00132C78, %function

func_00132C78:
    push {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    mov r4, r0
    mov r8, r1
    vpush {d8}
    sub sp, sp, #3344
    ldr r0, [r0]
    ldr r1, [r0, #8]
    mov r0, r4
    blx r1
    ldr r0, [r8, #8]
    cmp r0, #0
    beq .L_00133430
    mov r6, #0
    bl func_0012F784
    ldr r1, [pc, #1724]
    ldr r0, [pc, #1724]
    bl func_0014EF8C
    cmp r0, #0
    mov r5, #1
    mov fp, #0
    beq .L_00132D94
    add r7, sp, #3072
    add r7, r7, #232
    mov r1, r7
    mov r0, #2
    bl func_0014EBFC
.L_00132CE0:
    ldr r0, [r7, r6, lsl #2]
    bl func_00165038
    ldrd r0, [r8]
    lsr r1, r1, #1
    lsr r0, r0, #1
    bl func_0014EA50
    mov r1, #768
    mov r0, #512
    bl func_0014FC68
    ldr r1, [r7, r6, lsl #2]
    add r0, r4, r6, lsl #3
    add r6, r6, #1
    cmp r6, #2
    str r1, [r0, #152]
    bcc .L_00132CE0
    ldr r1, [pc, #1624]
    ldr r3, [pc, #1624]
    mov r0, #2
    mov ip, #0
    mov r2, r3
    umull r3, r1, r1, r3
    umull r3, r7, r0, r2
    asr r6, r0, #31
    mla r2, r6, r2, r7
    mla r2, r0, ip, r2
    adds r0, r3, r1
    adc r1, r2, fp
    ldr r2, [pc, #1584]
    bl func_0016584C
    ldrb r0, [r8, #20]
    cmp r0, #0
    beq .L_00132D70
    ldr r0, [pc, #1568]
    bl func_0014FCA8
    ldr r0, [pc, #1564]
    strb r5, [r0, r4]
.L_00132D70:
    ldr r0, [pc, #1560]
    bl func_0014E850
    ldr r0, [pc, #1556]
    .inst 0xE320F000
    bl func_00165808
    mov r0, #0
    .inst 0xE320F000
    bl func_001657E4
    mov r6, #1
.L_00132D94:
    add r1, r4, #168
    add r0, r4, #152
    stm r1, {r0, fp}
    ldr r0, [r4, #152]
    bl func_00165038
    .inst 0xE320F000
    .inst 0xE320F000
    bl func_0012F874
    cmp r6, #0
    .inst 0xE320F000
    beq .L_0013341C
    ldr r0, [r8, #8]
    mov r1, #0
    bl func_0012F7D4
    mov r1, r0
    ldr r2, [r8, #8]
    mov r3, #2
    add r0, r4, #16
    bl func_00140A54
    movs r6, r0
    .inst 0xE320F000
    beq .L_0013341C
    mov r0, #2
    mov r3, #0
    str r0, [sp]
    mov r2, r3
    mov r1, r4
    add r0, r4, #16
    bl func_00140488
    movs r9, r0
    moveq r6, #0
    beq .L_0013341C
    ldrh r1, [r8, #16]
    add r0, r4, #4096
    add r0, r0, #520
    str r0, [sp, #48]
    lsl r7, r1, #16
    mov r0, #0
    lsrs r7, r7, #16
    str r0, [sp, #44]
    str r7, [sp, #4]
    ldr r0, [r9, #52]
    mov r5, #2
    str r0, [sp, #8]
    beq .L_00132EC8
    mov r0, #4
    bl func_001300BC
    and r2, r0, #255
    add r0, r7, r7, lsl #4
    cmp r2, #2
    lsl r1, r0, #3
    movcc r2, r5
    mov r0, r9
    bl func_00160200
    movs sl, r0
    movne r5, r0
    beq .L_00132EC8
.L_00132E78:
    cmp r5, #0
    beq .L_00132E98
    mov r1, #136
    mov r0, r5
    bl func_00300AE4
    mov r0, r5
    mov r1, #0
    bl func_00144CC4
.L_00132E98:
    subs r7, r7, #1
    add r5, r5, #136
    bne .L_00132E78
.L_00132EA4:
    ldr r0, [sp, #48]
    ldr r2, [sp, #44]
    ldr r3, [sp, #4]
    mov r1, sl
    bl func_001411EC
    cmp r0, #0
    .inst 0xE320F000
    bne .L_00132EDC
    b .L_00132ED0
.L_00132EC8:
    mov sl, fp
    b .L_00132EA4
.L_00132ED0:
    ldr r1, [sp, #8]
    mov r0, r9
    bl func_0014B540
.L_00132EDC:
    ldr r0, [pc, #1204]
    ldr r1, [pc, #1204]
    mov r5, #2
    str fp, [r0, r4]
    ldr r2, [r8, #12]
    add r0, r4, #7168
    add r0, r0, #8
    mov r8, r0
    and r7, r1, r2, lsl #1
    ldrh r1, [r0, #14]
    cmp r1, #0
    beq .L_00132F30
    ldrh r2, [r0, #12]
    strh fp, [r0, #14]
    add r1, r1, r2
    strh r1, [r0, #12]
    uxth r2, r1
    ldrh r1, [r0, #8]
    cmp r2, r1
    subcs r1, r2, r1
    strhcs r1, [r0, #12]
.L_00132F30:
    strh fp, [r0, #12]
    bl func_00141244
    str r8, [sp, #40]
    ldr r0, [r9, #52]
    cmp r7, #0
    str r0, [sp, #36]
    beq .L_00132FBC
    mov r0, #4
    bl func_001300BC
    and r2, r0, #255
    mov r1, #180
    cmp r2, #2
    mul r1, r7, r1
    movcc r2, r5
    mov r0, r9
    bl func_00160200
    movs r8, r0
    movne r5, r0
    movne sl, r7
    beq .L_00132FBC
.L_00132F80:
    cmp r5, #0
    movne r0, r5
    blne 0x14ab3c
    subs sl, sl, #1
    add r5, r5, #180
    bne .L_00132F80
.L_00132F98:
    mov r3, r7
    ldr r0, [sp, #40]
    mov r1, r8
    mov r2, r3
    bl func_001411EC
    cmp r0, #0
    .inst 0xE320F000
    bne .L_00132FD0
    b .L_00132FC4
.L_00132FBC:
    mov r8, fp
    b .L_00132F98
.L_00132FC4:
    ldr r1, [sp, #36]
    mov r0, r9
    bl func_0014B540
.L_00132FD0:
    add r0, r4, #16
    add r2, sp, #4
    mov r1, sp
    str fp, [sp]
    str fp, [sp, #4]
    bl func_00140E68
    cmp r6, #0
    .inst 0xE320F000
    beq .L_0013341C
    mov r2, #0
    mov r3, r2
    strb r2, [sp, #12]
    strb r3, [sp, #13]
    ldrh r0, [sp, #14]
    bic r8, r4, #-16777216
    lsl ip, r2, #16
    bic r0, r0, #1
    orr r1, r8, r2, lsl #24
    uxth r0, r0
    and r7, ip, #16711680
    bic r1, r1, #16711680
    bic r0, r0, #14
    lsl r9, r2, #8
    orr r1, r1, r7
    and r0, r0, #15
    vldr s16, [pc, #868]
    and ip, r9, #65280
    bic r1, r1, #65280
    strh r0, [sp, #14]
    orr r1, r1, ip
    bic r1, r1, #255
    vstr s16, [sp, #16]
    orr r7, r1, r2
    add r0, r4, #16
    str r0, [sp, #3296]
    add r5, sp, #12
    str r7, [sp, #20]
    add r8, sp, #3296
    add r0, r4, #4096
    stm sp, {r5, fp}
    ldr r2, [pc, #812]
    mov r1, r8
    mov r3, #104
    add r0, r0, #536
    str fp, [sp, #8]
    bl func_00143F70
    bic r0, r7, #-16777216
    orr r0, r0, fp, lsl #24
    lsl r2, fp, #16
    bic r0, r0, #16711680
    and r2, r2, #16711680
    lsl r1, fp, #8
    orr r0, r0, r2
    and r1, r1, #65280
    bic r0, r0, #65280
    strb fp, [sp, #12]
    orr r0, r0, r1
    strb fp, [sp, #13]
    ldrh r1, [sp, #14]
    bic r0, r0, #255
    orr r0, r0, fp
    bic r1, r1, #1
    ldr r3, [pc, #728]
    uxth r1, r1
    bic r1, r1, #14
    and r1, r1, #15
    strh r1, [sp, #14]
    vstr s16, [sp, #16]
    str r0, [sp, #20]
    add r0, r4, #16
    str r0, [sp, #3296]
    add r0, r4, #5120
    stm sp, {r5, fp}
    ldr r2, [pc, #688]
    mov r1, r8
    add r0, r0, #780
    str fp, [sp, #8]
    bl func_00143F70
    add r1, r4, #476
    mov r0, #23
    bl func_0014E714
    add r8, sp, #24
    mov r0, r8
    bl func_0014ACE8
    ldr r9, [pc, #648]
    mov r5, #0
.L_00133128:
    mov r0, r8
    sxtb sl, r5
    add r0, r0, #4
    add r7, r4, sl, lsl #2
    ldr r0, [r7, #476]
    cmp r0, #0
    cmpne sl, #22
    beq .L_0013315C
    ldr r1, [r9]
    mov r2, sl
    mov r0, r8
    bl func_0014E654
    str r0, [r9]
.L_0013315C:
    ldr r1, [pc, #592]
    ldr r0, [sp, #2076]
    add r5, r5, #1
    cmp r5, #23
    str r0, [r1, r7]
    blt .L_00133128
    ldr r0, [pc, #572]
    str r0, [sp, #24]
    mov r0, r8
    bl func_0016700C
    add r3, sp, #3072
    add r3, r3, #248
    mov r0, #128
    mov r1, #0
    add r2, sp, #3312
    stm r3, {r0, r1}
    mov r0, #3
    stm r2, {r0, r1}
    add r0, r4, #16
    str r0, [sp, #3300]
    add r0, sp, #3328
    strb fp, [sp, #3328]
    str r0, [sp, #8]
    add r0, r4, #7168
    add r1, sp, #3072
    add r0, r0, #28
    add r1, r1, #228
    mov r7, r0
    str fp, [sp]
    str fp, [sp, #4]
    bl func_0014A934
    cmp r0, #0
    .inst 0xE320F000
    beq .L_001332BC
    ldr r0, [pc, #464]
    mov r5, #1
    ldrb r0, [r0]
    tst r0, #1
    bne .L_0013322C
    ldr r0, [pc, #444]
    blx func_00302AA8
    cmp r0, #0
    .inst 0xE320F000
    beq .L_0013322C
    ldr r0, [pc, #432]
    vldr s0, [pc, #424]
    vstr s0, [r0]
    vstr s0, [r0, #4]
    vstr s0, [r0, #8]
    vstr s0, [r0, #12]
    ldr r0, [pc, #400]
    .inst 0xE1A00000
.L_0013322C:
    ldr r2, [pc, #400]
    mov r3, #16
    mov r1, r5
    add r0, r7, #4
    bl func_00141BAC
    vldr s16, [pc, #384]
    mov r5, sp
    vstr s16, [sp]
    vstr s16, [sp, #4]
    vstr s16, [sp, #8]
    mov r2, r5
    mov r1, #0
    mov r3, #12
    add r0, r7, #4
    bl func_00141A0C
    vldr s17, [pc, #348]
    mov r2, r5
    vstr s17, [sp]
    vstr s16, [sp, #4]
    vstr s16, [sp, #8]
    mov r1, #0
    mov r3, #12
    add r0, r7, #4
    bl func_00141A0C
    vstmia sp, {s16-s17}
    mov r2, r5
    vstr s16, [sp, #8]
    mov r1, #0
    mov r3, #12
    add r0, r7, #4
    bl func_00141A0C
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r7
    bl func_0014AAD0
.L_001332BC:
    add r5, r4, #4096
    add r5, r5, #3280
    add r0, sp, #24
    bl func_00144E7C
    add r0, sp, #24
    ldm r0, {r1, r2, r3, r7, r8, r9, sl, ip}
    add r0, sp, #3216
    stm r0, {r1, r2, r3, r7, r8, r9, sl, ip}
    add r0, sp, #56
    add r7, sp, #3072
    add r7, r7, #184
    ldm r0, {r1, r2}
    add r0, sp, #3248
    stm r0, {r1, r2}
    mov r2, #39
    add r1, sp, #3216
    mov r0, r7
    bl func_00152104
    add r8, sp, #3072
    add r8, r8, #56
    mov r1, r7
    mov r0, r8
    bl func_00144F28
    mov r7, r0
    add r1, r0, #4
    mov r2, #39
    add r0, r5, #4
    bl func_00152104
    add r7, r7, #44
    add r5, r5, #44
    ldm r7!, {r0, r1, r2, r3, ip}
    stmia r5!, {r0, r1, r2, r3, ip}
    ldm r7!, {r0, r1, r2, r3, ip}
    stmia r5!, {r0, r1, r2, r3, ip}
    ldr r0, [r7]
    ldr r1, [pc, #128]
    str r0, [r5]
    mov r0, r8
    str r1, [sp, #3128]
    bl func_00144DEC
    .inst 0xE320F000
    .inst 0xE320F000
    bl func_00144D5C
    .inst 0xE320F000
    .inst 0xE320F000
    b .L_001333D4
    .word 0x001670B0
    .word 0x00152CAC
    .word 0x540BE400
    .word 0x44A2FA85
    .word 0x0013F2A8
    .word 0x00000702
    .word 0x00002397
    .word 0x00006789
    .word 0x00000203
    .word 0x00001214
    .word 0x0000FFFF
    .word 0x00000000
    .word 0x00709570
    .word 0x00000D14
    .word 0x007095D8
    .word 0x0081C130
    .word 0x00002334
    .word 0x007F5704
    .word 0x00860364
    .word 0x3F800000
    .word 0x0091B878
    .word 0xBF800000
    .word 0x40400000
    .word 0x007F39DC
.L_001333D4:
    ldr r1, [r4, #3480]
    ldr r2, [r1, #148]
    cmp r2, r0
    beq .L_00133414
    str r0, [r1, #148]
    ldr r1, [r4, #3480]
    add r2, r1, #152
    add r1, r1, #172
    bl func_0014DD20
    movs r1, r0
    add r0, r4, #8192
    add r0, r0, #912
    beq .L_00133414
    ldrh r1, [r0]
    orr r1, r1, #8
    strh r1, [r0]
.L_00133414:
    cmp r6, #0
    bne .L_0013342C
.L_0013341C:
    ldr r0, [r4]
    ldr r1, [r0, #8]
    mov r0, r4
    blx r1
.L_0013342C:
    mov r0, r6
.L_00133430:
    add sp, sp, #3344
    vpop {d8}
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}

.size func_00132C78, . - func_00132C78
