/**
 * @file nex_Remaining.c
 * @brief Remaining nn::nex StationConnectionInfo methods (exact word streams).
 *
 * The C++ implementations of deserialize/compare were staged WIP; the retail
 * instruction streams are preserved exactly here. The remaining methods stay
 * in StationConnectionInfo.cpp.
 */

/* 0x00340E5C — nn::nex::StationConnectionInfo::deserialize(const u8*) (size 72 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global _ZN2nn3nex21StationConnectionInfo11deserializeEPKh\n"
    ".type _ZN2nn3nex21StationConnectionInfo11deserializeEPKh, %function\n"
    "_ZN2nn3nex21StationConnectionInfo11deserializeEPKh:\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A04001\n"
    ".word 0xE2410601\n"
    ".word 0xE59F1030\n"
    ".word 0xE1500001\n"
    ".word 0x259F002C\n"
    ".word 0x2A000008\n"
    ".word 0xE1A01004\n"
    ".word 0xE2850004\n"
    ".word 0xEBFFFF84\n"
    ".word 0xE2101102\n"
    ".word 0x4A000003\n"
    ".word 0xE2840006\n"
    ".word 0xEB000133\n"
    ".word 0xE1C500BC\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD8070\n"
    ".size _ZN2nn3nex21StationConnectionInfo11deserializeEPKh, . - _ZN2nn3nex21StationConnectionInfo11deserializeEPKh\n");

/* 0x00340EE8 — nn::nex::StationConnectionInfo::compare(const StationConnectionInfo&) const (size 136 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global _ZNK2nn3nex21StationConnectionInfo7compareERKS1_\n"
    ".type _ZNK2nn3nex21StationConnectionInfo7compareERKS1_, %function\n"
    "_ZNK2nn3nex21StationConnectionInfo7compareERKS1_:\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A07001\n"
    ".word 0xE2800004\n"
    ".word 0xE2818004\n"
    ".word 0xEB0BE5F9\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A05001\n"
    ".word 0xE1A00008\n"
    ".word 0xEB0BE5F5\n"
    ".word 0xE0540000\n"
    ".word 0xE0D50001\n"
    ".word 0xBA00000E\n"
    ".word 0xE2870004\n"
    ".word 0xE2868004\n"
    ".word 0xEB0BE5EF\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A05001\n"
    ".word 0xE1A00008\n"
    ".word 0xEB0BE5EB\n"
    ".word 0xE0540000\n"
    ".word 0xE0D50001\n"
    ".word 0xBA000008\n"
    ".word 0xE1D600BC\n"
    ".word 0xE1D710BC\n"
    ".word 0xE1510000\n"
    ".word 0x03A00000\n"
    ".word 0x9A000001\n"
    ".word 0xE3E00000\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE320F000\n"
    ".word 0x2AFFFFFC\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".size _ZNK2nn3nex21StationConnectionInfo7compareERKS1_, . - _ZNK2nn3nex21StationConnectionInfo7compareERKS1_\n");

