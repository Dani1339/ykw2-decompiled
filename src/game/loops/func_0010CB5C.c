/**
 * @file func_0010CB5C.c
 * @brief TLS command wrapper for SVC 0x32 with a packed argument.
 * @address 0x0010CB5C
 */

__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0010CB5C\n"
    ".type func_0010CB5C, %function\n"
    "func_0010CB5C:\n"
    "    push {r4, lr}\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr ip, .L_cmd_0010CB5C\n"
    "    mov r3, #0\n"
    "    str ip, [r4, #128]!\n"
    "    add lr, r4, #4\n"
    "    str r2, [r4, #12]\n"
    "    stm lr, {r1, r3}\n"
    "    orr r1, r3, r1, lsl #14\n"
    "    str r0, [r4, #20]\n"
    "    ldr r0, .L_global_0010CB5C\n"
    "    orr r1, r1, #2\n"
    "    str r1, [r4, #16]\n"
    "    ldr r0, [r0]\n"
    "    svc 0x32\n"
    "    and r1, r0, #0x80000000\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_0010CB5C, . - func_0010CB5C\n"
    ".L_cmd_0010CB5C:\n"
    "    .word 0x00270044\n"
    ".L_global_0010CB5C:\n"
    "    .word 0x00815C9C\n");
