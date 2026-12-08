/**
 * @file func_00309FA8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00309FA8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00309FA8\n"
    ".type func_00309FA8, %function\n"
    "func_00309FA8:\n"
    "@ 0x00309FA8: exact byte stream\n"
    ".word 0xE92D4030\n"
    ".word 0xE24DD014\n"
    ".word 0xE1A04001\n"
    ".word 0xE1A05002\n"
    ".word 0xE1A00001\n"
    ".word 0xEB0057C0\n"
    ".word 0xE1A00880\n"
    ".word 0xE1B008A0\n"
    ".word 0x0A000001\n"
    ".word 0xE3500007\n"
    ".word 0x9A000009\n"
    ".word 0xE59F0048\n"
    ".word 0xE28D100C\n"
    ".word 0xE58D000C\n"
    ".word 0xE1A0000D\n"
    ".word 0xEB00537E\n"
    ".word 0xE320F000\n"
    ".word 0xE320F000\n"
    ".word 0xEB0056D1\n"
    ".word 0xE28DD014\n"
    ".word 0xE8BD8030\n"
    ".word 0xE59F1024\n"
    ".word 0xE0810100\n"
    ".word 0xE5102004\n"
    ".word 0xE3520000\n"
    ".word 0x0AFFFFF8\n"
    ".word 0xE28DD014\n"
    ".word 0xE1A01005\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD4030\n"
    ".word 0xE12FFF12\n"
    ".word 0x80010002\n"
    ".word 0x008FE7E4\n"
    ".size func_00309FA8, . - func_00309FA8\n");
