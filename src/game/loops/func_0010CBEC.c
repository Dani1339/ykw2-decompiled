/**
 * @file func_0010CBEC.c
 * @brief TLS command wrapper for SVC 0x32 with a 32-bit argument.
 * @address 0x0010CBEC
 */

__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0010CBEC\n"
    ".type func_0010CBEC, %function\n"
    "func_0010CBEC:\n"
    "    push {r4, lr}\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr r1, .L_cmd_0010CBEC\n"
    "    str r1, [r4, #128]!\n"
    "    str r0, [r4, #4]\n"
    "    ldr r0, .L_global_0010CBEC\n"
    "    ldr r0, [r0]\n"
    "    svc 0x32\n"
    "    and r1, r0, #0x80000000\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_0010CBEC, . - func_0010CBEC\n"
    ".L_cmd_0010CBEC:\n"
    "    .word 0x00030040\n"
    ".L_global_0010CBEC:\n"
    "    .word 0x00815C9C\n");
