/**
 * @file func_003F7C80.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x003F7C80
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003F7C80\n"
    ".type func_003F7C80, %function\n"
    "func_003F7C80:\n"
    "@ 0x003F7C80: exact byte stream\n"
    ".word 0xE92D4030\n"
    ".word 0xE1A04003\n"
    ".word 0xE1A05002\n"
    ".word 0xEBF4C626\n"
    ".word 0xE3500000\n"
    ".word 0x0A000012\n"
    ".word 0xE1D015B4\n"
    ".word 0xE20520FF\n"
    ".word 0xE3520004\n"
    ".word 0xE3A03000\n"
    ".word 0x2A00000C\n"
    ".word 0xE0832082\n"
    ".word 0xE3A0C001\n"
    ".word 0xE1A0221C\n"
    ".word 0xE1A03801\n"
    ".word 0xE3540000\n"
    ".word 0xE20220FF\n"
    ".word 0xE1A03C23\n"
    ".word 0x11822003\n"
    ".word 0x01C32002\n"
    ".word 0xE3C11CFF\n"
    ".word 0xE1A02402\n"
    ".word 0xE2022CFF\n"
    ".word 0xE1811002\n"
    ".word 0xE1C015B4\n"
    ".word 0xE8BD8030\n"
    ".size func_003F7C80, . - func_003F7C80\n");
