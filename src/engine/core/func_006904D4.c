/**
 * @file func_006904D4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x006904D4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006904D4\n"
    ".type func_006904D4, %function\n"
    "func_006904D4:\n"
    "@ 0x006904D4: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEBEABA83\n"
    ".word 0xE59F402C\n"
    ".word 0xE5840000\n"
    ".word 0xE28F0028\n"
    ".word 0xEBEABA7F\n"
    ".word 0xE5840008\n"
    ".word 0xE28F0028\n"
    ".word 0xEBEABA7C\n"
    ".word 0xE5840010\n"
    ".word 0xE8BD8010\n"
    ".word 0x50524157\n"
    ".word 0x464E495F\n"
    ".word 0x45425F4F\n"
    ".word 0x004E4947\n"
    ".word 0x00818FD4\n"
    ".word 0x50524157\n"
    ".word 0x464E495F\n"
    ".word 0x0000004F\n"
    ".word 0x50524157\n"
    ".word 0x464E495F\n"
    ".word 0x4E455F4F\n"
    ".word 0x00000044\n"
    ".word 0xE28F0040\n"
    ".size func_006904D4, . - func_006904D4\n");
