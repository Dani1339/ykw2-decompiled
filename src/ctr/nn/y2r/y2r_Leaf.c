/**
 * @file y2r_Leaf.c
 * @brief Small leaf and configuration routines for the Nintendo CTR-SDK
 *        YUV-to-RGB converter (`nn::y2r`).
 *
 * These routines are either naked VFP/ARM helpers or direct configuration
 * wrappers. They are kept as naked C functions and top-level assembly so the
 * instruction stream, literal pools and ELF symbol sizes remain byte-exact.
 */

#include <ctr/y2r.h>

/**
 * @brief Configure a Y2R slot with value type 1.
 * @address 0x00112CB0
 * @param obj Slot object.
 * @param value Value stored at +0x04.
 */
__attribute__((naked))
void func_00112CB0(void *obj, u32 value)
{
    __asm__ volatile(
        "push {r4, r5, r6, lr}\n"
        "mov r4, r1\n"
        "mov r5, r0\n"
        "bl func_0014A070\n"
        "mov r0, #1\n"
        "strh r0, [r5]\n"
        "str r4, [r5, #4]\n"
        "pop {r4, r5, r6, pc}\n");
}

/**
 * @brief Indexed Y2R slot calculation falling through to func_00112CDC.
 * @address 0x00112CD0
 * @param obj Slot array base.
 * @param index Slot index.
 * @param value Value passed through in r1.
 */
__attribute__((naked))
void func_00112CD0(void *obj, u32 index, u32 value)
{
    __asm__ volatile(
        "add r0, r0, r1, lsl #3\n"
        "mov r1, r2\n"
        "mov r0, r0\n");
}

/**
 * @brief Configure a Y2R slot with value type 8 and a NULL check.
 * @address 0x00112CDC
 * @param obj Slot object.
 * @param value Value stored at +0x04, or 0.
 * @return 1 if value is non-NULL, 0 otherwise.
 */
__attribute__((naked))
u32 func_00112CDC(void *obj, u32 value)
{
    __asm__ volatile(
        "push {r4, r5, r6, lr}\n"
        "mov r4, r1\n"
        "mov r5, r0\n"
        "bl func_0014A070\n"
        "cmp r4, #0\n"
        "movne r0, #8\n"
        ".word 0x11C500B0\n" /* strhne r0, [r5] */
        "movne r0, #1\n"
        "moveq r0, #0\n"
        "strne r4, [r5, #4]\n"
        "pop {r4, r5, r6, pc}\n");
}

/**
 * @brief Configure a Y2R slot with value type 2.
 * @address 0x00112D58
 * @param obj Slot object.
 * @param value Value stored at +0x04.
 */
__attribute__((naked))
void func_00112D58(void *obj, u32 value)
{
    __asm__ volatile(
        "push {r4, r5, r6, lr}\n"
        "mov r4, r1\n"
        "mov r5, r0\n"
        "bl func_0014A070\n"
        "mov r0, #2\n"
        "strh r0, [r5]\n"
        "mov r0, #1\n"
        "str r4, [r5, #4]\n"
        "pop {r4, r5, r6, pc}\n");
}

/**
 * @brief Query Y2R format dimensions and store them in two output structures.
 * @address 0x00112E70
 * @param obj Y2R object.
 * @param out Output structure receiving the 8-byte dimension pair.
 * @return Kernel result code.
 */
__attribute__((naked))
u32 func_00112E70(void *obj, void *out)
{
    __asm__ volatile(
        "push {r4, r5, lr}\n"
        "mov r4, r0\n"
        "ldr r0, [r0]\n"
        "mov r5, r1\n"
        "sub sp, sp, #12\n"
        "bic r1, r0, #1\n"
        "mov r0, sp\n"
        "bl func_00116CB4\n"
        "mov r1, r0\n"
        "ands r0, r0, #-2147483648\n"
        "bmi 1f\n"
        "ldmia sp, {r0, r2}\n"
        "add r4, r4, #12\n"
        "stmia r4, {r0, r2}\n"
        "stmia r5, {r0, r2}\n"
        "b 2f\n"
        "1:\n"
        "mov r0, #0\n"
        "str r0, [r4, #12]\n"
        "str r0, [r4, #16]\n"
        "2:\n"
        "add sp, sp, #12\n"
        "mov r0, r1\n"
        "pop {r4, r5, pc}\n");
}

/**
 * @brief Disable the Y2R global flag at 0x008150AC.
 * @address 0x00113650
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00113650\n"
    ".type func_00113650, %function\n"
    "func_00113650:\n"
    "    mov r0, #1\n"
    "    ldr r1, [pc, #36]\n"
    "    ldrb r1, [r1]\n"
    "    cmp r1, #0\n"
    "    beq .L_func_00113650_0011367C\n"
    "    nop\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00113650_0011367C\n"
    "    mov r1, #0\n"
    "    ldr r2, [pc, #4]\n"
    "    strb r1, [r2]\n"
    ".L_func_00113650_0011367C:\n"
    "    bx lr\n"
    "    .word 0x008150AC\n"
    ".size func_00113650, . - func_00113650\n");

/**
 * @brief Enable the Y2R global flag at 0x008150AC.
 * @address 0x00113684
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00113684\n"
    ".type func_00113684, %function\n"
    "func_00113684:\n"
    "    mov r1, r0\n"
    "    mov r0, #1\n"
    "    ldr r2, [pc, #36]\n"
    "    ldrb r2, [r2]\n"
    "    cmp r2, #0\n"
    "    bne .L_func_00113684_001136B4\n"
    "    nop\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00113684_001136B4\n"
    "    mov r2, #1\n"
    "    ldr r3, [pc, #4]\n"
    "    strb r2, [r3]\n"
    ".L_func_00113684_001136B4:\n"
    "    bx lr\n"
    "    .word 0x008150AC\n"
    ".size func_00113684, . - func_00113684\n");

/**
 * @brief Y2R initialization check and one-shot configuration helper.
 * @address 0x001136BC
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001136BC\n"
    ".type func_001136BC, %function\n"
    "func_001136BC:\n"
    "    push {r4, lr}\n"
    "    ldr r4, [pc, #48]\n"
    "    ldrb r0, [r4, #1]\n"
    "    cmp r0, #0\n"
    "    movne r0, #0\n"
    "    bne .L_func_001136BC_001136F4\n"
    "    ldrb r0, [r4]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_001136BC_001136F4\n"
    "    ldr r0, [pc, #20]\n"
    "    bl func_001384AC\n"
    "    mov r0, #1\n"
    "    strb r0, [r4, #1]\n"
    "    strb r0, [r4]\n"
    ".L_func_001136BC_001136F4:\n"
    "    pop {r4, pc}\n"
    "    .word 0x00814F4C\n"
    "    .word 0x00828EB0\n"
    ".size func_001136BC, . - func_001136BC\n");

/**
 * @brief Validate a Y2R buffer object.
 * @address 0x001137D8
 * @param obj Buffer object.
 * @return 1 if valid/empty, 0 if validation fails.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001137D8\n"
    ".type func_001137D8, %function\n"
    "func_001137D8:\n"
    "    push {r4, lr}\n"
    "    ldr r1, [r0]\n"
    "    cmp r1, #0\n"
    "    beq .L_func_001137D8_001137FC\n"
    "    mov r1, r0\n"
    "    ldr r0, [pc, #16]\n"
    "    bl func_00122C54\n"
    "    cmp r0, #0\n"
    "    beq .L_func_001137D8_00113800\n"
    ".L_func_001137D8_001137FC:\n"
    "    mov r0, #1\n"
    ".L_func_001137D8_00113800:\n"
    "    pop {r4, pc}\n"
    "    .word 0x0086A0A4\n"
    ".size func_001137D8, . - func_001137D8\n");

/**
 * @brief Convert a microsecond value through the Y2R time base.
 * @address 0x00113878
 * @param value Input value (at least 1).
 * @return 64-bit converted value in r0/r1.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00113878\n"
    ".type func_00113878, %function\n"
    "func_00113878:\n"
    "    ldr r1, [pc, #72]\n"
    "    push {r4, r5}\n"
    "    ldrsb r2, [r1]\n"
    "    ldrsb r1, [r1, #1]\n"
    "    tst r2, r1\n"
    "    beq .L_func_00113878_001138C0\n"
    "    ldr ip, [pc, #52]\n"
    "    cmp r0, #1\n"
    "    mov r1, #1\n"
    "    movcc r0, r1\n"
    "    mov r1, #0\n"
    "    umull r2, r4, r0, ip\n"
    "    mov r3, r1\n"
    "    mla r1, r1, ip, r4\n"
    "    pop {r4, r5}\n"
    "    mla r1, r0, r3, r1\n"
    "    mov r0, r2\n"
    "    b 0x1468f0\n"
    ".L_func_00113878_001138C0:\n"
    "    pop {r4, r5}\n"
    "    bx lr\n"
    "    .word 0x00814F08\n"
    "    .word 0x000F4240\n"
    ".size func_00113878, . - func_00113878\n");

/**
 * @brief Y2R finalize sequence invoking the channel teardown helpers.
 * @address 0x00113F18
 * @param obj Y2R object.
 * @return 1 on success.
 */
__attribute__((naked))
u32 func_00113F18(void *obj)
{
    __asm__ volatile(
        "push {r4, lr}\n"
        "ldr r1, [r0, #8]\n"
        "cmp r1, #0\n"
        "beq 1f\n"
        "bl func_0011FABC\n"
        "cmp r0, #0\n"
        "beq 2f\n"
        "bl func_0011FCFC\n"
        "cmp r0, #0\n"
        "beq 2f\n"
        "bl func_0011F4A0\n"
        "1:\n"
        "mov r0, #1\n"
        "2:\n"
        "pop {r4, pc}\n");
}

/**
 * @brief Y2R hardware mode dispatch and channel reset sequence.
 * @address 0x00113F80
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00113F80\n"
    ".type func_00113F80, %function\n"
    "func_00113F80:\n"
    "    push {r4, r5, r6, lr}\n"
    "    ldr r4, [pc, #124]\n"
    "    ldr r1, [r4, #32]\n"
    "    cmp r1, #0\n"
    "    beq .L_func_00113F80_00114004\n"
    "    mov r5, #0\n"
    "    str r5, [r4, #32]\n"
    "    ldrsb r0, [r4, #9]\n"
    "    cmp r0, #65536\n"
    "    beq .L_func_00113F80_00113FCC\n"
    "    cmp r0, #131072\n"
    "    ldreq r0, [pc, #88]\n"
    "    moveq r2, #1\n"
    "    beq .L_func_00113F80_00113FF4\n"
    "    cmp r0, #196608\n"
    "    ldreq r0, [pc, #76]\n"
    "    moveq r2, #1\n"
    "    beq .L_func_00113F80_00113FF4\n"
    "    b .L_func_00113F80_00113FF8\n"
    ".L_func_00113F80_00113FCC:\n"
    "    ldr r0, [pc, #64]\n"
    "    ldr r0, [r0, #112]\n"
    "    cmp r0, #0\n"
    "    bne .L_func_00113F80_00113FF8\n"
    "    ldr r0, [pc, #48]\n"
    "    mov r2, #1\n"
    "    bl func_0012B4C4\n"
    "    nop\n"
    "    nop\n"
    "    b .L_func_00113F80_00113FF8\n"
    ".L_func_00113F80_00113FF4:\n"
    "    bl func_0012B4C4\n"
    ".L_func_00113F80_00113FF8:\n"
    "    mov r0, #255\n"
    "    strb r0, [r4, #9]\n"
    "    str r5, [r4, #28]\n"
    ".L_func_00113F80_00114004:\n"
    "    pop {r4, r5, r6, pc}\n"
    "    .word 0x00814CD8\n"
    "    .word 0x00865954\n"
    "    .word 0x008659DC\n"
    "    .word 0x00865890\n"
    ".size func_00113F80, . - func_00113F80\n");

/**
 * @brief Reset a Y2R channel state and run the hardware reset sequence.
 * @address 0x00112B08
 * @param obj Y2R device object.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00112B08\n"
    ".type func_00112B08, %function\n"
    "func_00112B08:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    add r1, r4, #16384\n"
    "    mov r0, #0\n"
    "    strb r0, [r1, #3568]\n"
    "    str r0, [r1, #3564]\n"
    "    ldr r2, [r1, #3436]\n"
    "    mov r3, r0\n"
    "    mov ip, r0\n"
    "    bic r2, r2, #1048576\n"
    "    bic r2, r2, #123904\n"
    "    str r2, [r1, #3436]\n"
    "    add r1, r4, #19456\n"
    "    add r1, r1, #104\n"
    "    mvn r2, #0\n"
    "    str r0, [r1, #8]\n"
    "    stmia r1, {r3, ip}\n"
    "    strh r0, [r1, #12]\n"
    "    strh r0, [r1, #14]\n"
    "    strh r2, [r1, #16]\n"
    "    str r2, [r1, #20]\n"
    "    bl func_00113F80\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    mov r0, r0\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    bl func_00129FB4\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b func_00120130\n"
    ".size func_00112B08, . - func_00112B08\n");

/**
 * @brief Initialize a Y2R buffer structure and register its aligned allocation.
 * @address 0x00112F58
 * @param obj Buffer structure.
 * @param size Requested size.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00112F58\n"
    ".type func_00112F58, %function\n"
    "func_00112F58:\n"
    "    cmp r0, #0\n"
    "    bxeq lr\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r5, #0\n"
    "    str r5, [r0]\n"
    "    str r5, [r0, #4]\n"
    "    str r5, [r0, #8]\n"
    "    str r5, [r0, #12]\n"
    "    mov r4, r0\n"
    "    strb r5, [r0, #16]\n"
    "    ldr r0, [pc, #60]\n"
    "    ldrb r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00112F58_00112FC0\n"
    "    add r0, r1, #3840\n"
    "    add r0, r0, #255\n"
    "    mov r1, r4\n"
    "    lsr r2, r0, #12\n"
    "    ldr r0, [pc, #32]\n"
    "    lsl r2, r2, #12\n"
    "    mov r3, #0\n"
    "    bl func_00116EC4\n"
    "    cmp r0, #0\n"
    "    ldreq r0, [pc, #16]\n"
    "    bleq 0x15a9d4\n"
    "    strb r5, [r4, #16]\n"
    ".L_func_00112F58_00112FC0:\n"
    "    pop {r4, r5, r6, pc}\n"
    "    .word 0x00814E64\n"
    "    .word 0x00865F8C\n"
    "    .word 0xD8601837\n"
    ".size func_00112F58, . - func_00112F58\n");

/**
 * @brief Allocate and initialize the Y2R working buffers.
 * @address 0x00113740
 * @return 1 on success.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00113740\n"
    ".type func_00113740, %function\n"
    "func_00113740:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r0, #64\n"
    "    ldr r1, [pc, #104]\n"
    "    bl func_002FDAC4\n"
    "    movs r4, r0\n"
    "    beq .L_func_00113740_00113768\n"
    "    bl func_00127EEC\n"
    "    mov r1, r0\n"
    "    mov r0, r4\n"
    "    bl func_00127EF8\n"
    ".L_func_00113740_00113768:\n"
    "    ldr r5, [pc, #76]\n"
    "    ldr r1, [pc, #68]\n"
    "    str r0, [r5]\n"
    "    mov r0, #16\n"
    "    bl func_002FDAC4\n"
    "    cmp r0, #0\n"
    "    nop\n"
    "    beq .L_func_00113740_001137AC\n"
    "    mov r4, r0\n"
    "    bl func_00127EE0\n"
    "    str r0, [r4]\n"
    "    mov r0, r4\n"
    "    mvn ip, #0\n"
    "    add r4, r4, #4\n"
    "    mov r3, ip\n"
    "    stm r4, {r3, ip}\n"
    "    str ip, [r0, #12]\n"
    ".L_func_00113740_001137AC:\n"
    "    str r0, [r5, #4]\n"
    "    mov r0, #1\n"
    "    pop {r4, r5, r6, pc}\n"
    "    .word 0x007F0A84\n"
    "    .word 0x00814F28\n"
    ".size func_00113740, . - func_00113740\n");

/**
 * @brief Y2R state update and event-clear sequence (svc 0x19).
 * @address 0x00113808
 * @return 1 on success, 0 on skipped/failed initialization.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00113808\n"
    ".type func_00113808, %function\n"
    "func_00113808:\n"
    "    push {r4, lr}\n"
    "    ldr r4, [pc, #88]\n"
    "    ldrb r0, [r4, #1]\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00113808_00113868\n"
    "    mov r0, #0\n"
    "    strb r0, [r4]\n"
    "    strb r0, [r4, #1]\n"
    "    ldr r1, [pc, #64]\n"
    "    ldr r0, [pc, #64]\n"
    "    bl func_001384E8\n"
    "    cmp r0, #0\n"
    "    strb r0, [r4]\n"
    "    beq .L_func_00113808_00113868\n"
    "    mov r0, #1\n"
    "    bl func_001385D0\n"
    "    add r0, r4, #4\n"
    "    bl func_00138590\n"
    "    add r0, r4, #4\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000019\n"
    "    lsrs r1, r0, #31\n"
    "    blne 0x15a9d4\n"
    "    mov r0, #1\n"
    ".L_func_00113808_00113868:\n"
    "    pop {r4, pc}\n"
    "    .word 0x00814F4C\n"
    "    .word 0x00706FF7\n"
    "    .word 0x00828EB0\n"
    ".size func_00113808, . - func_00113808\n");

/**
 * @brief Y2R virtual dispatch for image-conversion parameters.
 * @address 0x001128F8
 * @param obj Y2R object.
 * @param a First dispatch argument.
 * @param b Second dispatch argument.
 * @param c Third dispatch argument.
 * @param d Fifth argument (stack).
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001128F8\n"
    ".type func_001128F8, %function\n"
    "func_001128F8:\n"
    "    push {r4, r5, r6, r7, r8, r9, lr}\n"
    "    mov r4, r0\n"
    "    sub sp, sp, #12\n"
    "    mov r6, r1\n"
    "    ldr r0, [r0]\n"
    "    ldr r9, [sp, #40]\n"
    "    mov r5, r2\n"
    "    mov r1, r2\n"
    "    ldr r3, [r0, #232]\n"
    "    mov r0, r4\n"
    "    blx r3\n"
    "    mov r8, r0\n"
    "    ldr r0, [r4]\n"
    "    mov r1, r5\n"
    "    ldr r3, [r0, #228]\n"
    "    mov r0, r4\n"
    "    blx r3\n"
    "    mov r7, r0\n"
    "    add r0, r4, #2048\n"
    "    mov r1, r9\n"
    "    add r0, r0, #440\n"
    "    add r5, sp, #4\n"
    "    mov r9, r0\n"
    "    bl func_0011E8CC\n"
    "    cmp r0, #0\n"
    "    moveq r0, r9\n"
    "    str r0, [sp, #4]\n"
    "    ldr r0, [pc, #28]\n"
    "    str r6, [sp]\n"
    "    mov r1, r5\n"
    "    mov r3, r8\n"
    "    ldr r0, [r0, r4]\n"
    "    mov r2, r7\n"
    "    bl func_00114F1C\n"
    "    add sp, sp, #12\n"
    "    pop {r4, r5, r6, r7, r8, r9, pc}\n"
    "    .word 0x000022AC\n"
    ".size func_001128F8, . - func_001128F8\n");

/**
 * @brief Y2R image conversion context setup and dispatch.
 * @address 0x00112DA0
 * @param obj Y2R object.
 * @param a First argument.
 * @param b Second argument.
 * @param c Third argument.
 * @param d Stack argument.
 * @return 1 when conversion succeeds, 0 otherwise.
 */
__attribute__((naked))
u32 func_00112DA0(void *obj, u32 a, u32 b, u32 c, u32 d)
{
    __asm__ volatile(
        "push {r4, r5, r6, r7, r8, lr}\n"
        "sub sp, sp, #408\n"
        "mov r5, r1\n"
        "mov r6, r0\n"
        "ldr r4, [sp, #432]\n"
        "mov r7, r3\n"
        "mov r8, r2\n"
        "mov r1, #192\n"
        "add r0, sp, #8\n"
        "bl func_00300AE4\n"
        "mov r1, #192\n"
        "add r0, sp, #200\n"
        "bl func_00300AE4\n"
        "mvn r1, #0\n"
        "mov r0, r6\n"
        "bl func_0013C0B8\n"
        "mov r2, r0\n"
        "mov r1, r8\n"
        "add r0, sp, #8\n"
        "bl func_00130D38\n"
        "mov r1, #0\n"
        "mov r0, r6\n"
        "bl func_0013C0B8\n"
        "mov r2, r0\n"
        "mov r1, r7\n"
        "add r0, sp, #200\n"
        "bl func_00130D38\n"
        "ldr r0, [r6, #2712]\n"
        "cmp r0, #0\n"
        "beq 1f\n"
        "mov r2, #0\n"
        "str r2, [sp, #392]\n"
        "ldr r3, [r4]\n"
        "add r1, sp, #392\n"
        "add r2, sp, #396\n"
        "str r1, [sp, #4]\n"
        "str r2, [sp]\n"
        "str r3, [sp, #396]\n"
        "add r3, sp, #200\n"
        "add r2, sp, #8\n"
        "mov r1, r5\n"
        "bl func_00114EB8\n"
        "cmp r0, #0\n"
        "movne r0, #1\n"
        "bne 2f\n"
        "1:\n"
        "mov r0, #0\n"
        "2:\n"
        "add sp, sp, #408\n"
        "pop {r4, r5, r6, r7, r8, pc}\n");
}

/**
 * @brief Y2R format handler and .xf stream processor.
 * @address 0x00112B84
 * @param obj Y2R object.
 * @param a First argument.
 * @param b Second argument.
 * @param c Third argument.
 * @param d Stack argument 1.
 * @param e Stack argument 2.
 * @return Dispatch result.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00112B84\n"
    ".type func_00112B84, %function\n"
    "func_00112B84:\n"
    "    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}\n"
    "    sub sp, sp, #220\n"
    "    mov r4, r0\n"
    "    add r0, sp, #256\n"
    "    movs r5, r2\n"
    "    ldm r0, {r6, r7}\n"
    "    mov r8, r1\n"
    "    moveq r0, #0\n"
    "    beq .L_func_00112B84_00112C64\n"
    "    mov r1, #192\n"
    "    add r0, sp, #16\n"
    "    bl func_00300AE4\n"
    "    add r2, pc, #176\n"
    "    mov r1, r5\n"
    "    add r0, sp, #16\n"
    "    bl func_0012078C\n"
    "    mov r1, #0\n"
    "    add r3, sp, #208\n"
    "    add r5, r4, #276\n"
    "    str r1, [sp, #12]\n"
    "    stm r3, {r1, r5}\n"
    "    add ip, sp, #16\n"
    "    str r1, [sp, #8]\n"
    "    add r9, sp, #216\n"
    "    add sl, sp, #212\n"
    "    add r2, sp, #12\n"
    "    mov r0, r4\n"
    "    mov r1, ip\n"
    "    stm sp, {r9, sl}\n"
    "    bl func_0012BC88\n"
    "    cmp r0, #0\n"
    "    beq .L_func_00112B84_00112C64\n"
    "    add r0, r4, #2048\n"
    "    mov r1, r7\n"
    "    add r0, r0, #552\n"
    "    ldr sl, [sp, #208]\n"
    "    ldr fp, [sp, #12]\n"
    "    add r9, sp, #4\n"
    "    mov r7, r0\n"
    "    bl func_0011E8CC\n"
    "    cmp r0, #0\n"
    "    moveq r0, r7\n"
    "    orr r0, r0, r6\n"
    "    str r0, [sp, #4]\n"
    "    mov r1, r9\n"
    "    mov r3, sl\n"
    "    mov r2, fp\n"
    "    mov r0, r4\n"
    "    str r8, [sp]\n"
    "    bl func_00114184\n"
    "    mov r4, r0\n"
    "    ldr r1, [sp, #12]\n"
    "    mov r0, r5\n"
    "    mov r2, #1\n"
    "    bl func_001310B0\n"
    "    mov r0, r4\n"
    ".L_func_00112B84_00112C64:\n"
    "    add sp, sp, #220\n"
    "    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}\n"
    "    rsbeq r7, r6, lr, lsr #16\n"
    ".size func_00112B84, . - func_00112B84\n");

/**
 * @brief Y2R image transformation and coordinate scaling sequence.
 * @address 0x0011298C
 * @param obj Y2R object.
 * @param a First argument.
 * @param b Second argument.
 * @param c Third argument.
 * @return 1 on success.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0011298C\n"
    ".type func_0011298C, %function\n"
    "func_0011298C:\n"
    "    push {r4, r5, r6, r7, r8, r9, sl, lr}\n"
    "    mov r4, r0\n"
    "    add r0, r0, #18432\n"
    "    sub sp, sp, #24\n"
    "    vldr s0, [pc, #252]\n"
    "    mov r5, r3\n"
    "    vstr s0, [r0, #132]\n"
    "    add r0, r4, #17408\n"
    "    add r0, r0, #716\n"
    "    mov sl, r1\n"
    "    mov r7, r0\n"
    "    bl func_00120EF0\n"
    "    mov r0, r4\n"
    "    bl func_0012011C\n"
    "    add r0, r4, #276\n"
    "    str r0, [sp, #4]\n"
    "    add r0, r4, #2048\n"
    "    add r0, r0, #552\n"
    "    add r9, sp, #4\n"
    "    add r6, sp, #16\n"
    "    mov r1, r5\n"
    "    mov r8, r0\n"
    "    bl func_0011E8CC\n"
    "    cmp r0, #0\n"
    "    moveq r0, r8\n"
    "    str r0, [sp, #16]\n"
    "    mvn r0, #0\n"
    "    str r0, [sp]\n"
    "    mov r1, r6\n"
    "    mov r3, sl\n"
    "    mov r2, r9\n"
    "    mov r0, r4\n"
    "    bl func_001141D8\n"
    "    cmp r0, #0\n"
    "    beq .L_func_0011298C_00112A98\n"
    "    bl func_0011FD20\n"
    "    mov r4, r0\n"
    "    bl func_0012D898\n"
    "    mov r6, r0\n"
    "    add r0, r4, #1024\n"
    "    add r0, r0, #40\n"
    "    vldr s2, [pc, #108]\n"
    "    ldrsh r1, [r0]\n"
    "    ldrsh r0, [r0, #2]\n"
    "    add r9, sp, #4\n"
    "    vmov s1, r1\n"
    "    vmov s0, r0\n"
    "    mov r1, r5\n"
    "    mov r0, r8\n"
    "    mov r5, r8\n"
    "    vcvt.f32.s32 s1, s1\n"
    "    vcvt.f32.s32 s0, s0\n"
    "    vmul.f32 s1, s1, s2\n"
    "    vmul.f32 s0, s0, s2\n"
    "    vstr s1, [sp, #8]\n"
    "    vstr s0, [sp, #12]\n"
    "    bl func_0011E8CC\n"
    "    cmp r0, #0\n"
    "    moveq r0, r5\n"
    "    str r0, [sp, #4]\n"
    "    mov r1, r9\n"
    "    add r3, sp, #8\n"
    "    mov r2, r4\n"
    "    mov r0, r7\n"
    "    str r6, [sp]\n"
    "    bl func_001149F8\n"
    "    mov r0, #1\n"
    ".L_func_0011298C_00112A98:\n"
    "    add sp, sp, #24\n"
    "    pop {r4, r5, r6, r7, r8, r9, sl, pc}\n"
    "    .word 0xBF800000\n"
    "    .word 0x3F000000\n"
    ".size func_0011298C, . - func_0011298C\n");

/**
 * @brief Y2R VFP register context save and parameter batch processing.
 * @address 0x001130CC
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001130CC\n"
    ".type func_001130CC, %function\n"
    "func_001130CC:\n"
    "    push {r4, r5, r6, r7, r8, r9, sl, lr}\n"
    "    cmp r1, #0\n"
    "    sub sp, sp, #256\n"
    "    mov r7, r3\n"
    "    mov r4, r0\n"
    "    beq .L_00113100\n"
    "    cmp r1, #1\n"
    "    beq .L_00113148\n"
    "    cmp r1, #3\n"
    "    cmpne r1, #4\n"
    "    moveq r0, #1\n"
    "    beq .L_00113194\n"
    "    b .L_00113190\n"
    ".L_00113100:\n"
    "    cmp r3, #0\n"
    "    bne .L_00113190\n"
    "    lsl r0, r2, #16\n"
    "    ldr r1, [r4, #56]\n"
    "    lsrs r0, r0, #16\n"
    "    add r2, r4, #4\n"
    "    and r3, r0, #8192\n"
    "    beq .L_0011313C\n"
    ".L_00113120:\n"
    "    tst r0, #1\n"
    "    beq .L_00113130\n"
    "    ldr ip, [r1], #4\n"
    "    str ip, [r2]\n"
    ".L_00113130:\n"
    "    lsrs r0, r0, #1\n"
    "    add r2, r2, #4\n"
    "    bne .L_00113120\n"
    ".L_0011313C:\n"
    "    cmp r3, #0\n"
    "    streq r1, [r4, #56]\n"
    "    b .L_0011324C\n"
    ".L_00113148:\n"
    "    lsr r5, r2, #16\n"
    "    cmp r5, #16\n"
    "    uxth sl, r2\n"
    "    movcc r8, #1\n"
    "    movcs r8, #0\n"
    "    add r0, r5, sl\n"
    "    cmp r0, #16\n"
    "    movhi r6, #1\n"
    "    movls r6, #0\n"
    "    cmp r7, #1\n"
    "    beq .L_00113188\n"
    "    cmp r7, #5\n"
    "    bne .L_00113190\n"
    "    cmp r0, #32\n"
    "    bhi .L_00113190\n"
    "    b .L_0011319C\n"
    ".L_00113188:\n"
    "    cmp r6, #0\n"
    "    beq .L_0011319C\n"
    ".L_00113190:\n"
    "    mov r0, #2\n"
    ".L_00113194:\n"
    "    add sp, sp, #256\n"
    "    pop {r4, r5, r6, r7, r8, r9, sl, pc}\n"
    ".L_0011319C:\n"
    "    cmp r8, #0\n"
    "    mov r9, #0\n"
    "    beq .L_001131C0\n"
    "    ldrb r0, [r4]\n"
    "    cmp r0, #1\n"
    "    bne .L_001131C0\n"
    "    add r0, r4, #72\n"
    "    strb r9, [r4]\n"
    "    vstmia r0, {d0-d15}\n"
    ".L_001131C0:\n"
    "    cmp r6, #0\n"
    "    beq .L_001131E0\n"
    "    ldrb r0, [r4, #1]\n"
    "    cmp r0, #1\n"
    "    bne .L_001131E0\n"
    "    add r0, r4, #200\n"
    "    strb r9, [r4, #1]\n"
    "    bl func_0011F318\n"
    ".L_001131E0:\n"
    "    cmp r8, #0\n"
    "    movne r0, sp\n"
    "    .word 0x1C800B20\n"
    "    cmp r6, #0\n"
    "    mov r9, sp\n"
    "    addne r0, r9, #128\n"
    "    blne func_0011F318\n"
    "    ldr r0, [r4, #56]\n"
    "    subs r1, sl, #1\n"
    "    bcc .L_00113220\n"
    ".L_00113208:\n"
    "    ldmia r0!, {r3, ip}\n"
    "    add r2, r9, r5, lsl #3\n"
    "    subs r1, r1, #1\n"
    "    add r5, r5, #1\n"
    "    stmia r2, {r3, ip}\n"
    "    bcs .L_00113208\n"
    ".L_00113220:\n"
    "    cmp r7, #1\n"
    "    moveq r1, #1\n"
    "    movne r1, #0\n"
    "    cmp r8, #0\n"
    "    add r0, r0, r1, lsl #2\n"
    "    str r0, [r4, #56]\n"
    "    movne r0, sp\n"
    "    .word 0x1C900B20\n"
    "    cmp r6, #0\n"
    "    addne r0, r9, #128\n"
    "    blne func_0011F328\n"
    ".L_0011324C:\n"
    "    add sp, sp, #256\n"
    "    mov r0, #0\n"
    "    pop {r4, r5, r6, r7, r8, r9, sl, pc}\n"
    ".size func_001130CC, . - func_001130CC\n");

/**
 * @brief Y2R subsystem complete deinitialization and channel shutdown sequence.
 * @address 0x001138FC
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001138FC\n"
    ".type func_001138FC, %function\n"
    "func_001138FC:\n"
    "    push {r4, r5, r6, lr}\n"
    "    ldr r4, [pc, #352]\n"
    "    ldrb r0, [r4, #3]\n"
    "    cmp r0, #0\n"
    "    beq .L_00113A60\n"
    "    ldrb r0, [r4, #4]\n"
    "    mov r5, #0\n"
    "    cmp r0, #0\n"
    "    beq .L_0011392C\n"
    "    mov r0, #1\n"
    "    bl func_001284AC\n"
    "    strb r5, [r4, #4]\n"
    ".L_0011392C:\n"
    "    nop\n"
    "    bl func_00146D78\n"
    "    nop\n"
    "    nop\n"
    "    bl func_001275E4\n"
    "    nop\n"
    "    nop\n"
    "    bl func_00137E20\n"
    "    nop\n"
    "    nop\n"
    "    bl func_0011F3A8\n"
    "    ldr r0, [pc, #268]\n"
    "    nop\n"
    "    bl func_0013AE00\n"
    "    ldr r1, [r4, #32]\n"
    "    mov r5, #0\n"
    "    cmp r1, #0\n"
    "    beq .L_001139E0\n"
    "    str r5, [r4, #32]\n"
    "    ldrsb r0, [r4, #9]\n"
    "    cmp r0, #65536\n"
    "    beq .L_001139A8\n"
    "    cmp r0, #131072\n"
    "    ldreq r0, [pc, #224]\n"
    "    moveq r2, #1\n"
    "    beq .L_001139D0\n"
    "    cmp r0, #196608\n"
    "    ldreq r0, [pc, #212]\n"
    "    moveq r2, #1\n"
    "    beq .L_001139D0\n"
    "    b .L_001139D4\n"
    ".L_001139A8:\n"
    "    ldr r0, [pc, #188]\n"
    "    ldr r0, [r0, #112]\n"
    "    cmp r0, #0\n"
    "    bne .L_001139D4\n"
    "    ldr r0, [pc, #172]\n"
    "    mov r2, #1\n"
    "    bl func_0012B4C4\n"
    "    nop\n"
    "    nop\n"
    "    b .L_001139D4\n"
    ".L_001139D0:\n"
    "    bl func_0012B4C4\n"
    ".L_001139D4:\n"
    "    mov r0, #255\n"
    "    strb r0, [r4, #9]\n"
    "    str r5, [r4, #28]\n"
    ".L_001139E0:\n"
    "    ldr r0, [pc, #136]\n"
    "    bl func_0013AE00\n"
    "    ldr r0, [pc, #132]\n"
    "    nop\n"
    "    bl func_0013AE00\n"
    "    ldr r0, [pc, #124]\n"
    "    nop\n"
    "    bl func_0014B560\n"
    "    movs r1, r0\n"
    "    nop\n"
    "    beq .L_00113A18\n"
    "    ldr r0, [pc, #104]\n"
    "    mov r2, #1\n"
    "    bl func_001310B0\n"
    ".L_00113A18:\n"
    "    ldr r0, [pc, #96]\n"
    "    bl func_00140DD0\n"
    "    ldr r0, [pc, #84]\n"
    "    nop\n"
    "    bl func_00140DD0\n"
    "    nop\n"
    "    nop\n"
    "    bl func_0011F6E0\n"
    "    mov r1, #0\n"
    "    mov r0, r1\n"
    "    bl func_00128588\n"
    "    mov r1, #0\n"
    "    mov r0, r1\n"
    "    bl func_00128544\n"
    "    mov r1, #0\n"
    "    mov r0, r1\n"
    "    bl func_001285C0\n"
    "    strb r5, [r4, #3]\n"
    ".L_00113A60:\n"
    "    mov r0, #1\n"
    "    pop {r4, r5, r6, pc}\n"
    "    .word 0x00814CD8\n"
    "    .word 0x00865890\n"
    "    .word 0x00865954\n"
    "    .word 0x008659DC\n"
    "    .word 0x00865918\n"
    "    .word 0x008657B0\n"
    "    .word 0x00865820\n"
    ".size func_001138FC, . - func_001138FC\n");

