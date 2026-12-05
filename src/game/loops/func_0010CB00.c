/**
 * @file func_0010CB00.c
 * @brief TLS command wrapper for SVC 0x32 with three output pointers.
 * @address 0x0010CB00
 */

__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0010CB00\n"
    ".type func_0010CB00, %function\n"
    "func_0010CB00:\n"
    "    push {r4, r5, r6, r7, r8, lr}\n"
    "    mov r5, r0\n"
    "    mov r6, r2\n"
    "    mov r7, r3\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr r0, .L_cmd_0010CB00\n"
    "    add r4, r4, #128\n"
    "    strd r0, [r4]\n"
    "    ldr r0, .L_global_0010CB00\n"
    "    ldr r0, [r0]\n"
    "    svc 0x32\n"
    "    ands r1, r0, #0x80000000\n"
    "    bmi .L_done_0010CB00\n"
    "    ldr r0, [r4, #8]\n"
    "    str r0, [r6]\n"
    "    ldr r0, [r4, #12]\n"
    "    str r0, [r7]\n"
    "    ldr r0, [r4, #20]\n"
    "    str r0, [r5]\n"
    "    ldr r0, [r4, #4]\n"
    ".L_done_0010CB00:\n"
    "    pop {r4, r5, r6, r7, r8, pc}\n"
    ".size func_0010CB00, . - func_0010CB00\n"
    ".L_cmd_0010CB00:\n"
    "    .word 0x00010040\n"
    ".L_global_0010CB00:\n"
    "    .word 0x00815C9C\n");
