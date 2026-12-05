/**
 * @file func_006109D8.c
 * @brief One-byte analyzer gap at 0x006109D8.
 * @address 0x006109D8
 *
 * The original analyzer recorded a one-byte entry that is not a valid ARM
 * instruction. It is preserved exactly as data.
 */

__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006109D8\n"
    ".type func_006109D8, %function\n"
    "func_006109D8:\n"
    "    .byte 0xF8\n"
    ".size func_006109D8, . - func_006109D8\n");
