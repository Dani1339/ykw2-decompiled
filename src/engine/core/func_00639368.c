/**
 * @file func_00639368.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00639368
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00639368\n"
    ".type func_00639368, %function\n"
    "func_00639368:\n"
    "@ 0x00639368: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEBF231EF\n"
    ".word 0xE3500000\n"
    ".word 0x0A000002\n"
    ".word 0xE8BD4010\n"
    ".word 0xE3A01000\n"
    ".word 0xEAF33372\n"
    ".word 0xE8BD8010\n"
    ".word 0xE28F1000\n"
    ".word 0xEAF38BF3\n"
    ".word 0x00790044\n"
    ".word 0x0061006E\n"
    ".word 0x0069006D\n"
    ".word 0x00470063\n"
    ".word 0x00740061\n"
    ".word 0x00650068\n"
    ".word 0x00690072\n"
    ".word 0x0067006E\n"
    ".word 0x00000000\n"
    ".word 0xE3A0005C\n"
    ".size func_00639368, . - func_00639368\n");
