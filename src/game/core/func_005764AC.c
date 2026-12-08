/**
 * @file func_005764AC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005764AC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005764AC\n"
    ".type func_005764AC, %function\n"
    "func_005764AC:\n"
    "@ 0x005764AC: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE8910011\n"
    ".word 0xE3540000\n"
    ".word 0x0A000002\n"
    ".word 0xE5941004\n"
    ".word 0xE2811001\n"
    ".word 0xE5841004\n"
    ".word 0xE3500000\n"
    ".word 0x0A000008\n"
    ".word 0xEBFB67D9\n"
    ".word 0xE3540000\n"
    ".word 0xE1A05000\n"
    ".word 0x0A000012\n"
    ".word 0xE5940004\n"
    ".word 0xE2500001\n"
    ".word 0xE5840004\n"
    ".word 0x0A000002\n"
    ".word 0xEA00000D\n"
    ".word 0xE320F000\n"
    ".word 0xEBF61D8B\n"
    ".word 0xE5940000\n"
    ".word 0xE5901008\n"
    ".word 0xE1A00004\n"
    ".word 0xE12FFF31\n"
    ".word 0xE5941008\n"
    ".word 0xE1A00004\n"
    ".word 0xE2511001\n"
    ".word 0xE5841008\n"
    ".word 0x1A000002\n"
    ".word 0xE5901000\n"
    ".word 0xE591100C\n"
    ".word 0xE12FFF31\n"
    ".word 0xE3550000\n"
    ".word 0x13A00002\n"
    ".word 0x03A00003\n"
    ".word 0xE8BD8070\n"
    ".word 0x008151CC\n"
    ".word 0xE12FFF1E\n"
    ".word 0xE59F0058\n"
    ".size func_005764AC, . - func_005764AC\n");
