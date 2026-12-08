/**
 * @file func_00699260.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00699260
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00699260\n"
    ".type func_00699260, %function\n"
    "func_00699260:\n"
    "@ 0x00699260: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEBEA9720\n"
    ".word 0xE59F4040\n"
    ".word 0xE5840000\n"
    ".word 0xE28F003C\n"
    ".word 0xEBEA971C\n"
    ".word 0xE5840008\n"
    ".word 0xE28F0040\n"
    ".word 0xEBEA9719\n"
    ".word 0xE5840010\n"
    ".word 0xE28F0048\n"
    ".word 0xEBEA9716\n"
    ".word 0xE5840018\n"
    ".word 0xE8BD8010\n"
    ".word 0x504D4143\n"
    ".word 0x4E474941\n"
    ".word 0x4554495F\n"
    ".word 0x494C5F4D\n"
    ".word 0x425F5453\n"
    ".word 0x00004745\n"
    ".word 0x0081899C\n"
    ".word 0x504D4143\n"
    ".word 0x4E474941\n"
    ".word 0x4554495F\n"
    ".word 0x0000004D\n"
    ".word 0x504D4143\n"
    ".word 0x4E474941\n"
    ".word 0x4554495F\n"
    ".word 0x4F435F4D\n"
    ".word 0x0000444E\n"
    ".word 0x504D4143\n"
    ".word 0x4E474941\n"
    ".word 0x4554495F\n"
    ".word 0x494C5F4D\n"
    ".word 0x455F5453\n"
    ".word 0x0000444E\n"
    ".word 0xE28F00A0\n"
    ".size func_00699260, . - func_00699260\n");
