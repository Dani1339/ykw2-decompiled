/**
 * @file func_001A53FC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001A53FC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001A53FC\n"
    ".type func_001A53FC, %function\n"
    "func_001A53FC:\n"
    "@ 0x001A53FC: exact byte stream\n"
    ".word 0xE92D5870\n"
    ".word 0xE2809FEF\n"
    ".word 0xE8990060\n"
    ".word 0xEAFFFCE7\n"
    ".word 0xE52DE004\n"
    ".word 0xE3A05004\n"
    ".word 0xE3A06004\n"
    ".word 0xEBFFFCDB\n"
    ".word 0xE49DF004\n"
    ".word 0xE52DE004\n"
    ".word 0xE3A05008\n"
    ".word 0xE3A06004\n"
    ".word 0xEBFFFCD6\n"
    ".word 0xE49DF004\n"
    ".word 0xE52DE004\n"
    ".word 0xE3A0500C\n"
    ".word 0xE3A06004\n"
    ".word 0xEBFFFCD1\n"
    ".word 0xE49DF004\n"
    ".word 0xE52DE004\n"
    ".word 0xE3A05010\n"
    ".word 0xE3A06004\n"
    ".word 0xEBFFFCCC\n"
    ".word 0xE49DF004\n"
    ".word 0xE52DE004\n"
    ".word 0xE3A05014\n"
    ".word 0xE3A06004\n"
    ".word 0xEBFFFCC7\n"
    ".word 0xE49DF004\n"
    ".word 0xE52DE004\n"
    ".word 0xEB00004C\n"
    ".word 0xE28BBB01\n"
    ".word 0xEB00004A\n"
    ".word 0xE24BBB01\n"
    ".word 0xE49DF004\n"
    ".word 0xE52DE004\n"
    ".word 0xEB0000CC\n"
    ".word 0xE28BB002\n"
    ".word 0xEB0000CA\n"
    ".word 0xE24BB002\n"
    ".word 0xE49DF004\n"
    ".size func_001A53FC, . - func_001A53FC\n");
