/**
 * @file func_0010CBB0.c
 * @brief TLS command wrapper for SVC 0x32 with an 8-bit argument.
 * @address 0x0010CBB0
 */

__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0010CBB0\n"
    ".type func_0010CBB0, %function\n"
    "func_0010CBB0:\n"
    "    push {r0, r4, r5, lr}\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr r0, .L_cmd_0010CBB0\n"
    "    str r0, [r4, #128]!\n"
    "    ldrb r0, [sp]\n"
    "    strb r0, [r4, #4]\n"
    "    ldr r0, .L_global_0010CBB0\n"
    "    ldr r0, [r0]\n"
    "    svc 0x32\n"
    "    and r1, r0, #0x80000000\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    pop {r3, r4, r5, pc}\n"
    ".size func_0010CBB0, . - func_0010CBB0\n"
    ".L_cmd_0010CBB0:\n"
    "    .word 0x00220040\n"
    ".L_global_0010CBB0:\n"
    "    .word 0x00815C9C\n");
