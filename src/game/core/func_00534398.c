/**
 * @file func_00534398.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00534398
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00534398\n"
    ".type func_00534398, %function\n"
    "func_00534398:\n"
    "@ 0x00534398: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0x0A00000F\n"
    ".word 0xE59F2040\n"
    ".word 0xE5923000\n"
    ".word 0xE3530000\n"
    ".word 0x0A000009\n"
    ".word 0xE5934010\n"
    ".word 0xE3540000\n"
    ".word 0x0A000008\n"
    ".word 0xEB04FC67\n"
    ".word 0xE20000FF\n"
    ".word 0xE3500014\n"
    ".word 0x959F101C\n"
    ".word 0x97C10004\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8010\n"
    ".word 0xE320F000\n"
    ".word 0xEBF725D2\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD8010\n"
    ".word 0x0081527C\n"
    ".word 0x00002491\n"
    ".word 0xE3530002\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_00534398, . - func_00534398\n");
