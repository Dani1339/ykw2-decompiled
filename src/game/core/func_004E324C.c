/**
 * @file func_004E324C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004E324C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004E324C\n"
    ".type func_004E324C, %function\n"
    "func_004E324C:\n"
    "@ 0x004E324C: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A05002\n"
    ".word 0xE1A07001\n"
    ".word 0xED2D8B02\n"
    ".word 0xE1A00002\n"
    ".word 0xEB05090B\n"
    ".word 0xEBFCCE9B\n"
    ".word 0xED9F8A1E\n"
    ".word 0xE1B04000\n"
    ".word 0x0A000016\n"
    ".word 0xE1A01007\n"
    ".word 0xE2850008\n"
    ".word 0xEB050904\n"
    ".word 0xE3500006\n"
    ".word 0x379FF100\n"
    ".word 0xEA000010\n"
    ".word 0x004E32A8\n"
    ".word 0x004E32B0\n"
    ".word 0x004E32B8\n"
    ".word 0x004E32C0\n"
    ".word 0x004E32C8\n"
    ".word 0x004E32D0\n"
    ".word 0xED948A01\n"
    ".word 0xEA000008\n"
    ".word 0xED948A06\n"
    ".word 0xEA000006\n"
    ".word 0xED948A03\n"
    ".word 0xEA000004\n"
    ".word 0xED948A04\n"
    ".word 0xEA000002\n"
    ".word 0xED948A05\n"
    ".word 0xEA000000\n"
    ".word 0xED948A02\n"
    ".word 0xE1A00006\n"
    ".word 0xEEB00A48\n"
    ".word 0xEB04D81E\n"
    ".word 0xECBD8B02\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0x3F800000\n"
    ".size func_004E324C, . - func_004E324C\n");
