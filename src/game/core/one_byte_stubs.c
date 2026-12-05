/**
 * @file one_byte_stubs.c
 * @brief One-byte analyzer gaps in the game/core catalog.
 *
 * These entries are not valid ARM instructions. They are preserved exactly as
 * data so the catalog and byte coverage stay complete.
 */

__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0011F318\n"
    ".type func_0011F318, %function\n"
    "func_0011F318:\n"
    "    .byte 0x20\n"
    ".size func_0011F318, . - func_0011F318\n");

__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0011F328\n"
    ".type func_0011F328, %function\n"
    "func_0011F328:\n"
    "    .byte 0x20\n"
    ".size func_0011F328, . - func_0011F328\n");

__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00427DA0\n"
    ".type func_00427DA0, %function\n"
    "func_00427DA0:\n"
    "    .byte 0x70\n"
    ".size func_00427DA0, . - func_00427DA0\n");

__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00517660\n"
    ".type func_00517660, %function\n"
    "func_00517660:\n"
    "    .byte 0xF0\n"
    ".size func_00517660, . - func_00517660\n");
