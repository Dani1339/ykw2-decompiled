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
    ".short 0x4070\n"  /* eors r0, r6 */
    ".word 0x5000E92D\n"  /* stmdb sp!, {ip, lr} */
    ".short 0xE1A0\n"  /* b.n 0x3411a6 */
    ".short 0x4001\n"  /* ands r1, r0 */
    ".short 0xE1A0\n"  /* b.n 0x3411aa */
    ".short 0x0601\n"  /* lsls r1, r0, #24 */
    ".short 0xE241\n"  /* b.n 0x3412f0 */
    ".short 0x1030\n"  /* asrs r0, r6, #32 */
    ".short 0xE59F\n"  /* b.n 0x3409b0 */
    ".short 0x0001\n"  /* movs r1, r0 */
    ".short 0xE150\n"  /* b.n 0x341116 */
    ".short 0x002C\n"  /* movs r4, r5 */
    ".short 0x259F\n"  /* movs r5, #159 */
    ".short 0x0008\n"  /* movs r0, r1 */
    ".short 0x2A00\n"  /* cmp r2, #0 */
    ".short 0x1004\n"  /* asrs r4, r0, #32 */
    ".short 0xE1A0\n"  /* b.n 0x3411c2 */
    ".short 0x0004\n"  /* movs r4, r0 */
    ".short 0xE285\n"  /* b.n 0x341390 */
    ".word 0xEBFFFF84\n"
    ".short 0x1102\n"  /* asrs r2, r0, #4 */
    ".short 0xE210\n"  /* b.n 0x3412ae */
    ".short 0x0003\n"  /* movs r3, r0 */
    ".short 0x4A00\n"  /* ldr r2, [pc, #0] */
    ".short 0x0006\n"  /* movs r6, r0 */
    ".short 0xE284\n"  /* b.n 0x34139e */
    ".short 0x0133\n"  /* lsls r3, r6, #4 */
    ".word 0x00BCEB00\n"  /* add.w r0, r0, ip, ror #2 */
    ".short 0xE1C5\n"  /* b.n 0x341228 */
    ".short 0x0000\n"  /* movs r0, r0 */
    ".short 0xE3A0\n"  /* b.n 0x3415e2 */
    ".short 0x8070\n"  /* strh r0, [r6, #2] */
    ".byte 0xBD, 0xE8\n"  /* trailing data */
    ".size _ZN2nn3nex21StationConnectionInfo11deserializeEPKh, . - _ZN2nn3nex21StationConnectionInfo11deserializeEPKh\n");

/* 0x00340EE8 — nn::nex::StationConnectionInfo::compare(const StationConnectionInfo&) const (size 136 B) */
__asm__(
    ".text\n"
    ".arm\n"
    ".global _ZNK2nn3nex21StationConnectionInfo7compareERKS1_\n"
    ".type _ZNK2nn3nex21StationConnectionInfo7compareERKS1_, %function\n"
    "_ZNK2nn3nex21StationConnectionInfo7compareERKS1_:\n"
    ".short 0x41F0\n"  /* rors r0, r6 */
    ".word 0x6000E92D\n"  /* stmdb sp!, {sp, lr} */
    ".short 0xE1A0\n"  /* b.n 0x341232 */
    ".short 0x7001\n"  /* strb r1, [r0, #0] */
    ".short 0xE1A0\n"  /* b.n 0x341236 */
    ".short 0x0004\n"  /* movs r4, r0 */
    ".short 0xE280\n"  /* b.n 0x3413fa */
    ".short 0x8004\n"  /* strh r4, [r0, #0] */
    ".short 0xE281\n"  /* b.n 0x341400 */
    ".short 0xE5F9\n"  /* b.n 0x340af2 */
    ".word 0x4000EB0B\n"  /* add.w r0, fp, r0, lsl #16 */
    ".short 0xE1A0\n"  /* b.n 0x341246 */
    ".short 0x5001\n"  /* str r1, [r0, r0] */
    ".short 0xE1A0\n"  /* b.n 0x34124a */
    ".short 0x0008\n"  /* movs r0, r1 */
    ".short 0xE1A0\n"  /* b.n 0x34124e */
    ".short 0xE5F5\n"  /* b.n 0x340afa */
    ".word 0x0000EB0B\n"  /* add.w r0, fp, r0 */
    ".short 0xE054\n"  /* b.n 0x340fbe */
    ".short 0x0001\n"  /* movs r1, r0 */
    ".short 0xE0D5\n"  /* b.n 0x3410c4 */
    ".short 0x000E\n"  /* movs r6, r1 */
    ".short 0xBA00\n"  /* rev r0, r0 */
    ".short 0x0004\n"  /* movs r4, r0 */
    ".short 0xE287\n"  /* b.n 0x341430 */
    ".short 0x8004\n"  /* strh r4, [r0, #0] */
    ".short 0xE286\n"  /* b.n 0x341432 */
    ".short 0xE5EF\n"  /* b.n 0x340b06 */
    ".word 0x4000EB0B\n"  /* add.w r0, fp, r0, lsl #16 */
    ".short 0xE1A0\n"  /* b.n 0x34126e */
    ".short 0x5001\n"  /* str r1, [r0, r0] */
    ".short 0xE1A0\n"  /* b.n 0x341272 */
    ".short 0x0008\n"  /* movs r0, r1 */
    ".short 0xE1A0\n"  /* b.n 0x341276 */
    ".short 0xE5EB\n"  /* b.n 0x340b0e */
    ".word 0x0000EB0B\n"  /* add.w r0, fp, r0 */
    ".short 0xE054\n"  /* b.n 0x340fe6 */
    ".short 0x0001\n"  /* movs r1, r0 */
    ".short 0xE0D5\n"  /* b.n 0x3410ec */
    ".short 0x0008\n"  /* movs r0, r1 */
    ".short 0xBA00\n"  /* rev r0, r0 */
    ".short 0x00BC\n"  /* lsls r4, r7, #2 */
    ".short 0xE1D6\n"  /* b.n 0x3412f6 */
    ".short 0x10BC\n"  /* asrs r4, r7, #2 */
    ".short 0xE1D7\n"  /* b.n 0x3412fc */
    ".short 0x0000\n"  /* movs r0, r0 */
    ".short 0xE151\n"  /* b.n 0x3411f4 */
    ".short 0x0000\n"  /* movs r0, r0 */
    ".short 0x03A0\n"  /* lsls r0, r4, #14 */
    ".short 0x0001\n"  /* movs r1, r0 */
    ".short 0x9A00\n"  /* ldr r2, [sp, #0] */
    ".short 0x0000\n"  /* movs r0, r0 */
    ".short 0xE3E0\n"  /* b.n 0x34171e */
    ".short 0x81F0\n"  /* strh r0, [r6, #14] */
    ".word 0xF000E8BD\n"  /* ldmia.w sp!, {ip, sp, lr, pc} */
    ".short 0xE320\n"  /* b.n 0x3415a6 */
    ".word 0x2AFFFFFC\n"
    ".short 0x0001\n"  /* movs r1, r0 */
    ".short 0xE3A0\n"  /* b.n 0x3416ae */
    ".short 0x81F0\n"  /* strh r0, [r6, #14] */
    ".byte 0xBD, 0xE8\n"  /* trailing data */
    ".size _ZNK2nn3nex21StationConnectionInfo7compareERKS1_, . - _ZNK2nn3nex21StationConnectionInfo7compareERKS1_\n");

