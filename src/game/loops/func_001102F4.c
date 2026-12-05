/**
 * @file func_001102F4.c
 * @brief Loop object setup with embedded string descriptors.
 * @address 0x001102F4
 *
 * The string table and the descriptor pointer remain outside the function's
 * declared 96-byte size, exactly as in the original binary.
 */

__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001102F4\n"
    ".type func_001102F4, %function\n"
    "func_001102F4:\n"
    "    push {r4, lr}\n"
    "    sub sp, sp, #16\n"
    "    mov r4, r0\n"
    "    add r0, pc, #76\n"
    "    str r0, [sp]\n"
    "    mov r3, #0\n"
    "    mvn r2, #0\n"
    "    add r1, pc, #76\n"
    "    mov r0, r4\n"
    "    bl func_0011A078\n"
    "    movs r1, r0\n"
    "    mov r0, #0\n"
    "    beq .L_0011034C\n"
    "    add r2, pc, #40\n"
    "    stm sp, {r0, r2}\n"
    "    str r0, [sp, #8]\n"
    "    ldr r0, [pc, #60]\n"
    "    mov r3, #0\n"
    "    ldr r2, [r0, #4]\n"
    "    mov r0, r4\n"
    "    bl func_0011E6FC\n"
    "    mov r0, #1\n"
    ".L_0011034C:\n"
    "    add sp, sp, #16\n"
    "    pop {r4, pc}\n"
    ".size func_001102F4, . - func_001102F4\n"
    "    .word 0x5F4A424F, 0x74617453, 0x616E6F69, 0x00007972\n"
    "    .word 0x4D4E4123, 0x554F435F, 0x4F44544E, 0x525F4E57\n"
    "    .word 0x00005345, 0x00814D58\n");
