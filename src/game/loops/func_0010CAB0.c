/**
 * @file func_0010CAB0.c
 * @brief TLS command wrapper for SVC 0x32 with two output values.
 * @address 0x0010CAB0
 */

__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0010CAB0\n"
    ".type func_0010CAB0, %function\n"
    "func_0010CAB0:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, r2\n"
    "    mov r6, r3\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr r2, .L_cmd_0010CAB0\n"
    "    str r2, [r4, #128]!\n"
    "    strd r0, [r4, #4]\n"
    "    ldr r0, .L_global_0010CAB0\n"
    "    ldr r0, [r0]\n"
    "    svc 0x32\n"
    "    ands r1, r0, #0x80000000\n"
    "    bmi .L_done_0010CAB0\n"
    "    ldr r0, [r4, #12]\n"
    "    str r0, [r5]\n"
    "    ldr r0, [r4, #16]\n"
    "    str r0, [r6]\n"
    "    ldr r0, [r4, #4]\n"
    ".L_done_0010CAB0:\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_0010CAB0, . - func_0010CAB0\n"
    ".L_cmd_0010CAB0:\n"
    "    .word 0x00020080\n"
    ".L_global_0010CAB0:\n"
    "    .word 0x00815C9C\n");
