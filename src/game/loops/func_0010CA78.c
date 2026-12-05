/**
 * @file func_0010CA78.c
 * @brief Game-loop initialization wrapper.
 * @address 0x0010CA78
 *
 * Calls the loop setup routine, then the object initializer, then the final
 * loop notification. The original prologue is intentionally kept verbatim.
 */

__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0010CA78\n"
    ".type func_0010CA78, %function\n"
    "func_0010CA78:\n"
    "    mov r1, r0\n"
    "    mov r0, #1\n"
    "    mov r0, r0\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, r1\n"
    "    bl func_00128AAC\n"
    "    mov r1, r5\n"
    "    mov r0, r4\n"
    "    bl func_001189B8\n"
    "    mov r4, r0\n"
    "    bl func_00128E74\n"
    "    mov r0, r4\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_0010CA78, . - func_0010CA78\n");
