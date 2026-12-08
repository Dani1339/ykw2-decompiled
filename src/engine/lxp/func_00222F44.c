/**
 * @file func_00222F44.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00222F44
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00222F44\n"
    ".type func_00222F44, %function\n"
    "func_00222F44:\n"
    "@ 0x00222F44: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A04002\n"
    ".word 0xE2802F82\n"
    ".word 0xED2D8B02\n"
    ".word 0xEEB08A40\n"
    ".word 0xE590C128\n"
    ".word 0xE35C0000\n"
    ".word 0x15905134\n"
    ".word 0x11550003\n"
    ".word 0x9A000011\n"
    ".word 0xE5900130\n"
    ".word 0xE0835083\n"
    ".word 0xE0653283\n"
    ".word 0xE0805103\n"
    ".word 0xE1A0000C\n"
    ".word 0xEB131C34\n"
    ".word 0xE3500000\n"
    ".word 0x15901044\n"
    ".word 0x13510000\n"
    ".word 0x0A000007\n"
    ".word 0xE585000C\n"
    ".word 0xED858A16\n"
    ".word 0xE5901044\n"
    ".word 0xE3A00001\n"
    ".word 0xE5A51014\n"
    ".word 0xE5854034\n"
    ".word 0xECBD8B02\n"
    ".word 0xE8BD8070\n"
    ".word 0xECBD8B02\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD8070\n"
    ".size func_00222F44, . - func_00222F44\n");
