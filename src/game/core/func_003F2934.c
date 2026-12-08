/**
 * @file func_003F2934.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x003F2934
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003F2934\n"
    ".type func_003F2934, %function\n"
    "func_003F2934:\n"
    "@ 0x003F2934: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE3A04000\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A07004\n"
    ".word 0xED2D8B02\n"
    ".word 0xED9F8A15\n"
    ".word 0xEDDF8A15\n"
    ".word 0xE0856104\n"
    ".word 0xE59600A0\n"
    ".word 0xE3500000\n"
    ".word 0x0A00000B\n"
    ".word 0xE1A00005\n"
    ".word 0xE28610A0\n"
    ".word 0xEBFFFF46\n"
    ".word 0xE3500000\n"
    ".word 0xE320F000\n"
    ".word 0x0A000004\n"
    ".word 0xE5D010BB\n"
    ".word 0xE201103F\n"
    ".word 0xE3510002\n"
    ".word 0x02800F67\n"
    ".word 0x0C808A02\n"
    ".word 0xE58670A0\n"
    ".word 0xE2844001\n"
    ".word 0xE3540004\n"
    ".word 0x3AFFFFEC\n"
    ".word 0xECBD8B02\n"
    ".word 0xE8BD81F0\n"
    ".word 0x3C23D70A\n"
    ".word 0x00000000\n"
    ".size func_003F2934, . - func_003F2934\n");
