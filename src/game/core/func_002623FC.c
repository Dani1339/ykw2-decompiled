/**
 * @file func_002623FC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x002623FC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002623FC\n"
    ".type func_002623FC, %function\n"
    "func_002623FC:\n"
    "@ 0x002623FC: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A05000\n"
    ".word 0xE2806C02\n"
    ".word 0xE5D002B8\n"
    ".word 0xE3500000\n"
    ".word 0x15D600B9\n"
    ".word 0x13500000\n"
    ".word 0x0A00001B\n"
    ".word 0xE1D60AB8\n"
    ".word 0xE3A04000\n"
    ".word 0xE3500000\n"
    ".word 0x9A000011\n"
    ".word 0xE2850E2A\n"
    ".word 0xE6FF2074\n"
    ".word 0xE1D010B8\n"
    ".word 0xE1510002\n"
    ".word 0x9A00000C\n"
    ".word 0xE8900006\n"
    ".word 0xE0201492\n"
    ".word 0xE3500000\n"
    ".word 0x0A000008\n"
    ".word 0xE5901000\n"
    ".word 0xE5911018\n"
    ".word 0xE12FFF31\n"
    ".word 0xE3500000\n"
    ".word 0x1A000007\n"
    ".word 0xE1D60AB8\n"
    ".word 0xE2844001\n"
    ".word 0xE1500004\n"
    ".word 0x8AFFFFED\n"
    ".word 0xE3A00D07\n"
    ".word 0xE19000B5\n"
    ".word 0xE3500000\n"
    ".word 0x0A000001\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD8070\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".size func_002623FC, . - func_002623FC\n");
