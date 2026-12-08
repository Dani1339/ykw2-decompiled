/**
 * @file func_00590AC0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00590AC0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00590AC0\n"
    ".type func_00590AC0, %function\n"
    "func_00590AC0:\n"
    "@ 0x00590AC0: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE24DD060\n"
    ".word 0xE5904000\n"
    ".word 0xE3540000\n"
    ".word 0x0A000012\n"
    ".word 0xE3A00000\n"
    ".word 0xE58D001C\n"
    ".word 0xE58D0000\n"
    ".word 0xE58D0018\n"
    ".word 0xE58D0038\n"
    ".word 0xE58D0044\n"
    ".word 0xE3A01060\n"
    ".word 0xE1A0000D\n"
    ".word 0xEBF5BFFA\n"
    ".word 0xE3A00010\n"
    ".word 0xE5CD0004\n"
    ".word 0xE5DD005A\n"
    ".word 0xE1A0100D\n"
    ".word 0xE3C00004\n"
    ".word 0xE5CD005A\n"
    ".word 0xE1A00004\n"
    ".word 0xEBFB1931\n"
    ".word 0xE28DD060\n"
    ".word 0xE8BD8010\n"
    ".word 0xE320F000\n"
    ".word 0xEBF5B400\n"
    ".word 0x008151AC\n"
    ".word 0xE59F0064\n"
    ".size func_00590AC0, . - func_00590AC0\n");
