/**
 * @file func_005ED9F0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005ED9F0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005ED9F0\n"
    ".type func_005ED9F0, %function\n"
    "func_005ED9F0:\n"
    "@ 0x005ED9F0: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE59F4030\n"
    ".word 0xE5940004\n"
    ".word 0xE3500000\n"
    ".word 0x0A000008\n"
    ".word 0xE3A05000\n"
    ".word 0xE5845004\n"
    ".word 0xE5901000\n"
    ".word 0xE5911000\n"
    ".word 0xE12FFF31\n"
    ".word 0xE5940000\n"
    ".word 0xE3500000\n"
    ".word 0x1B00011C\n"
    ".word 0xE5845000\n"
    ".word 0xE8BD8070\n"
    ".word 0x00842010\n"
    ".word 0xE59F2024\n"
    ".word 0xE59F1024\n"
    ".word 0xE5802000\n"
    ".word 0xE5912004\n"
    ".word 0xE1500002\n"
    ".word 0x1A000002\n"
    ".word 0xE3A02000\n"
    ".word 0xE5812004\n"
    ".word 0xE5812000\n"
    ".word 0xE320F000\n"
    ".word 0xEA000A2E\n"
    ".word 0x00801188\n"
    ".word 0x00842010\n"
    ".word 0xE3520000\n"
    ".word 0xE2800004\n"
    ".size func_005ED9F0, . - func_005ED9F0\n");
