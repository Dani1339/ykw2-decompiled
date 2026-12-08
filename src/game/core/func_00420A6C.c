/**
 * @file func_00420A6C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00420A6C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00420A6C\n"
    ".type func_00420A6C, %function\n"
    "func_00420A6C:\n"
    "@ 0x00420A6C: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE2804008\n"
    ".word 0xE1A05001\n"
    ".word 0xE1A00001\n"
    ".word 0xEB007E13\n"
    ".word 0xE5941000\n"
    ".word 0xE2850A17\n"
    ".word 0xE8BD4070\n"
    ".word 0xE2800004\n"
    ".word 0xE3A02000\n"
    ".word 0xE1A00000\n"
    ".size func_00420A6C, . - func_00420A6C\n");
