/**
 * @file func_005D9044.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005D9044
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005D9044\n"
    ".type func_005D9044, %function\n"
    "func_005D9044:\n"
    "@ 0x005D9044: exact byte stream\n"
    ".word 0xE92D4030\n"
    ".word 0xE24DD00C\n"
    ".word 0xE3A02000\n"
    ".word 0xE5901000\n"
    ".word 0xE58D1000\n"
    ".word 0xE5802000\n"
    ".word 0xE5901004\n"
    ".word 0xE5802004\n"
    ".word 0xE28D0004\n"
    ".word 0xE58D1004\n"
    ".word 0xEB00615A\n"
    ".word 0xE3A00014\n"
    ".word 0xEBED4386\n"
    ".word 0xE1B04000\n"
    ".word 0x0A00000B\n"
    ".word 0xE59F0040\n"
    ".word 0xE28F1040\n"
    ".word 0xE5900004\n"
    ".word 0xE2800B02\n"
    ".word 0xE2800F52\n"
    ".word 0xE1A05000\n"
    ".word 0xEBED160B\n"
    ".word 0xE3500000\n"
    ".word 0x01A00005\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00004\n"
    ".word 0xEBFA7A4F\n"
    ".word 0xE1A01000\n"
    ".word 0xE59F0008\n"
    ".word 0xEB0408E9\n"
    ".word 0xE28DD00C\n"
    ".word 0xE8BD8030\n"
    ".word 0x008153EC\n"
    ".word 0x00815174\n"
    ".word 0x53534447\n"
    ".word 0x63746977\n"
    ".word 0x00000068\n"
    ".size func_005D9044, . - func_005D9044\n");
