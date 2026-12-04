/**
 * @file os_Leaf.c
 * @brief Low-level leaf routines for the Nintendo CTR-SDK OS library (`nn::os`).
 *
 * These routines are either hand-written synchronization primitives or small
 * table/flag helpers. They are kept as naked C functions so their instruction
 * stream, literal pools and symbol sizes remain byte-exact.
 */

#include <ctr/os.h>

/**
 * @brief nn::os atomic spinlock acquire loop.
 * @address 0x001274A0
 * @param lock Pointer to the 32-bit lock word.
 */
__attribute__((naked))
void func_001274A0(vu32 *lock)
{
    __asm__ volatile(
        "mov r1, #1\n"
        "1:\n"
        "ldrex r2, [r0]\n"
        "strex ip, r1, [r0]\n"
        "cmp ip, #0\n"
        "bne 1b\n"
        "bx lr\n");
}

/**
 * @brief Copy an 8-byte entry from the OS descriptor table at 0x006F4000.
 * @address 0x00104D28
 * @param out Destination structure (8 bytes).
 * @param index Table index.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00104D28\n"
    ".type func_00104D28, %function\n"
    "func_00104D28:\n"
    "    ldr r2, [pc, #24]\n"
    "    strb r1, [r0]\n"
    "    add r1, r2, r1, lsl #3\n"
    "    ldrh r2, [r1]\n"
    "    strh r2, [r0, #2]\n"
    "    ldr r1, [r1, #4]\n"
    "    str r1, [r0, #4]\n"
    "    bx lr\n"
    ".size func_00104D28, . - func_00104D28\n"
    ".word 0x006F4000\n");

/**
 * @brief Fill a word range with a constant value.
 * @address 0x00127EB0
 * @param start First word to write.
 * @param end One past the last word to write.
 * @param value Value to store.
 */
__attribute__((naked))
void func_00127EB0(u32 *start, u32 *end, u32 value)
{
    __asm__ volatile(
        "push {r0, r1, r2}\n"
        "ldrd r0, [sp]\n"
        "cmp r0, r1\n"
        "beq 2f\n"
        "1:\n"
        "add r1, r0, #4\n"
        "str r1, [sp]\n"
        "str r2, [r0]\n"
        "ldrd r0, [sp]\n"
        "cmp r0, r1\n"
        "bne 1b\n"
        "2:\n"
        "add sp, sp, #12\n"
        "bx lr\n");
}

/**
 * @brief Initialize an OS object header.
 * @address 0x00128368
 * @param obj Object pointer.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00128368\n"
    ".type func_00128368, %function\n"
    "func_00128368:\n"
    "    mov r1, #0\n"
    "    str r1, [r0, #4]\n"
    "    ldr r2, [pc, #16]\n"
    "    str r1, [r0, #8]\n"
    "    str r1, [r0, #12]\n"
    "    str r1, [r0, #16]\n"
    "    str r2, [r0]\n"
    "    bx lr\n"
    ".size func_00128368, . - func_00128368\n"
    ".word 0x007F9D9C\n");

/**
 * @brief Zero-initialize a 12-byte stack scratch area and call a helper.
 * @address 0x00106300
 */
__attribute__((naked))
void func_00106300(void)
{
    __asm__ volatile(
        "push {lr}\n"
        "sub sp, sp, #12\n"
        "mov r3, #0\n"
        "str r3, [sp]\n"
        "str r3, [sp, #4]\n"
        "str r3, [sp, #8]\n"
        "mov r3, sp\n"
        "bl func_0010B9D8\n"
        "add sp, sp, #12\n"
        "pop {pc}\n");
}

/**
 * @brief One-shot OS flag cleanup.
 * @address 0x001275E4
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001275E4\n"
    ".type func_001275E4, %function\n"
    "func_001275E4:\n"
    "    push {r4, lr}\n"
    "    ldr r4, [pc, #24]\n"
    "    ldrb r0, [r4]\n"
    "    cmp r0, #0\n"
    "    beq 1f\n"
    "    bl func_00136958\n"
    "    mov r0, #0\n"
    "    strb r0, [r4]\n"
    "1:\n"
    "    pop {r4, pc}\n"
    ".size func_001275E4, . - func_001275E4\n"
    ".word 0x00815DF4\n");

/**
 * @brief One-shot OS flag initialization.
 * @address 0x0012760C
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0012760C\n"
    ".type func_0012760C, %function\n"
    "func_0012760C:\n"
    "    push {r4, lr}\n"
    "    ldr r4, [pc, #28]\n"
    "    ldrb r0, [r4]\n"
    "    cmp r0, #0\n"
    "    bne 1f\n"
    "    bl func_00136920\n"
    "    bl func_00146B0C\n"
    "    mov r0, #1\n"
    "    strb r0, [r4]\n"
    "1:\n"
    "    pop {r4, pc}\n"
    ".size func_0012760C, . - func_0012760C\n"
    ".word 0x00815DF4\n");

/**
 * @brief Read a 64-bit OS tick value into the caller's r0/r1.
 * @address 0x001279CC
 * @note The return value is produced in r0/r1 by the final `ldrd`.
 */
__attribute__((naked))
s64 func_001279CC(void)
{
    __asm__ volatile(
        "push {lr}\n"
        "sub sp, sp, #12\n"
        "mov r1, sp\n"
        "bl func_00146CF4\n"
        "mov r1, pc\n"
        "lsrs r2, r0, #31\n"
        "blne func_00127C6C\n"
        "ldrd r0, [sp]\n"
        "add sp, sp, #12\n"
        "pop {pc}\n");
}

/**
 * @brief Initialize an OS object with a type descriptor.
 * @address 0x001280C0
 * @param obj Object pointer.
 * @return The initialized object pointer.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001280C0\n"
    ".type func_001280C0, %function\n"
    "func_001280C0:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [pc, #20]\n"
    "    ldr r1, [pc, #20]\n"
    "    str r0, [r4]\n"
    "    add r0, r4, #4\n"
    "    bl func_00300AE4\n"
    "    mov r0, r4\n"
    "    pop {r4, pc}\n"
    ".size func_001280C0, . - func_001280C0\n"
    ".word 0x007F9D44\n"
    ".word 0x00000408\n");

/**
 * @brief OS helper wrapper with a PC-relative string argument.
 * @address 0x0010637C
 */
__attribute__((naked))
void func_0010637C(u32 arg0, u32 arg1, u32 arg2, u32 arg3, u32 arg4)
{
    __asm__ volatile(
        "push {lr}\n"
        "sub sp, sp, #12\n"
        "mov ip, r1\n"
        "ldr r1, [sp, #16]\n"
        "str r3, [sp]\n"
        "mov r3, r2\n"
        "str r1, [sp, #4]\n"
        "mov r1, r0\n"
        "mov r2, ip\n"
        "add r0, pc, #8\n"
        "bl func_0010BC58\n"
        "add sp, sp, #12\n"
        "pop {pc}\n");
}

/**
 * @brief Lazy one-shot handle initializer.
 * @address 0x001063B8
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001063B8\n"
    ".type func_001063B8, %function\n"
    "func_001063B8:\n"
    "    push {r3, r4, r5, lr}\n"
    "    ldr r4, [pc, #44]\n"
    "    ldr r0, [r4]\n"
    "    cmp r0, #0\n"
    "    bne 1f\n"
    "    mov r0, #0\n"
    "    str r0, [sp]\n"
    "    mov r0, sp\n"
    "    bl func_0010AAA8\n"
    "    and r0, r0, #-2147483648\n"
    "    cmp r0, #0\n"
    "    ldrge r0, [sp]\n"
    "    strge r0, [r4]\n"
    "1:\n"
    "    pop {r3, r4, r5, pc}\n"
    ".size func_001063B8, . - func_001063B8\n"
    ".word 0x00815DF0\n");

/**
 * @brief Handle duplication plus svc 0x3A/0x23 helper.
 * @address 0x00106404
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00106404\n"
    ".type func_00106404, %function\n"
    "func_00106404:\n"
    "    push {lr}\n"
    "    sub sp, sp, #20\n"
    "    mov r0, #0\n"
    "    str r0, [sp, #8]\n"
    "    ldr r0, [pc, #56]\n"
    "    ldr r1, [r0, #8]\n"
    "    str r1, [sp, #12]\n"
    "    ldr r1, [r0]\n"
    "    add r0, sp, #8\n"
    "    bl func_0010AAC0\n"
    "    ldr r1, [sp, #8]\n"
    "    mov r3, #1\n"
    "    add r2, sp, #12\n"
    "    mov r0, sp\n"
    "    svc 0x0000003a\n"
    "    ldr r0, [sp, #8]\n"
    "    svc 0x00000023\n"
    "    ldr r0, [sp]\n"
    "    add sp, sp, #20\n"
    "    pop {pc}\n"
    ".size func_00106404, . - func_00106404\n"
    ".word 0x007065BC\n");

/**
 * @brief Write the 0x00010002 TLS slot and issue svc 0x32.
 * @address 0x00106724
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00106724\n"
    ".type func_00106724, %function\n"
    "func_00106724:\n"
    "    push {r4, lr}\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr r0, [pc, #36]\n"
    "    str r0, [r4, #128]!\n"
    "    mov r0, #32\n"
    "    str r0, [r4, #4]\n"
    "    ldr r0, [pc, #24]\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_00106724, . - func_00106724\n"
    ".word 0x00010002\n"
    ".word 0x00815DF8\n");

/**
 * @brief Write the 0x00550040 TLS byte slot and issue svc 0x32.
 * @address 0x00106900
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00106900\n"
    ".type func_00106900, %function\n"
    "func_00106900:\n"
    "    push {r0, r4, r5, lr}\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr r0, [pc, #36]\n"
    "    str r0, [r4, #128]!\n"
    "    ldrb r0, [sp]\n"
    "    strb r0, [r4, #4]\n"
    "    ldr r0, [pc, #24]\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    pop {r3, r4, r5, pc}\n"
    ".size func_00106900, . - func_00106900\n"
    ".word 0x00550040\n"
    ".word 0x00815C9C\n");

/**
 * @brief Try-lock helper using the result object at 0x00814E20.
 * @address 0x0012746C
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0012746C\n"
    ".type func_0012746C, %function\n"
    "func_0012746C:\n"
    "    ldr r0, [pc, #32]\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    ldreq r0, [pc, #20]\n"
    "    moveq r1, pc\n"
    "    bleq func_00127C6C\n"
    "    ldr r0, [pc, #12]\n"
    "    ldr r0, [r0, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_0012746C, . - func_0012746C\n"
    ".word 0x00814E20\n"
    ".word 0xE0A046DB\n"
    ".word 0x00814E1C\n");

/**
 * @brief Read an OS configuration byte and check the result object.
 * @address 0x00127958
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00127958\n"
    ".type func_00127958, %function\n"
    "func_00127958:\n"
    "    ldr r0, [pc, #44]\n"
    "    push {r3, lr}\n"
    "    ldr r2, [pc, #40]\n"
    "    mov r1, #1\n"
    "    ldrb r0, [r0]\n"
    "    strb r0, [sp]\n"
    "    mov r0, sp\n"
    "    bl func_00127BB8\n"
    "    mov r1, pc\n"
    "    lsrs r2, r0, #31\n"
    "    blne func_00127C6C\n"
    "    ldrb r0, [sp]\n"
    "    pop {r3, pc}\n"
    ".size func_00127958, . - func_00127958\n"
    ".word 0x00708D70\n"
    ".word 0x000A0002\n");

/**
 * @brief Copy a 24-byte OS configuration block.
 * @address 0x00127994
 */
__attribute__((naked))
void func_00127994(void *out)
{
    __asm__ volatile(
        "push {r4, r5, lr}\n"
        "sub sp, sp, #28\n"
        "mov r4, r0\n"
        "mov r2, #655360\n"
        "mov r1, #28\n"
        "mov r0, sp\n"
        "bl func_00127BB8\n"
        "mov r1, pc\n"
        "lsrs r2, r0, #31\n"
        "blne func_00127C6C\n"
        "ldmia sp, {r0, r1, r2, r3, r5, ip}\n"
        "stmia r4, {r0, r1, r2, r3, r5, ip}\n"
        "add sp, sp, #28\n"
        "pop {r4, r5, pc}\n");
}

/**
 * @brief Result object setter (0x0086D970, code 0xD798).
 * @address 0x00127C24
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00127C24\n"
    ".type func_00127C24, %function\n"
    "func_00127C24:\n"
    "    tst r0, #-2147483648\n"
    "    lsr r2, r0, #27\n"
    "    subne r2, r2, #32\n"
    "    cmp r2, #1\n"
    "    cmnne r2, #7\n"
    "    beq 1f\n"
    "    ldr r2, [pc, #32]\n"
    "    ldr ip, [pc, #32]\n"
    "    mov r3, #0\n"
    "    strb r3, [r2, #1]\n"
    "    strh ip, [r2, #2]\n"
    "    strb r3, [r2]\n"
    "    strd r0, [r2, #4]\n"
    "    mov r0, r2\n"
    "    b func_00127C9C\n"
    "1:\n"
    "    bx lr\n"
    ".size func_00127C24, . - func_00127C24\n"
    ".word 0x0086D970\n"
    ".word 0x0000D798\n");

/**
 * @brief Result object setter with explicit code.
 * @address 0x00127C6C
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00127C6C\n"
    ".type func_00127C6C, %function\n"
    "func_00127C6C:\n"
    "    mov r2, r0\n"
    "    ldr r0, [pc, #28]\n"
    "    ldr ip, [pc, #28]\n"
    "    mov r3, #0\n"
    "    strb r3, [r0, #1]\n"
    "    strh ip, [r0, #2]\n"
    "    strb r3, [r0]\n"
    "    str r1, [r0, #8]\n"
    "    str r2, [r0, #4]\n"
    "    b func_00127C9C\n"
    ".size func_00127C6C, . - func_00127C6C\n"
    ".word 0x0086D970\n"
    ".word 0x0000D798\n");

/**
 * @brief Initialize an OS object with a value pair and a 0xFF/0xFF tail.
 * @address 0x00127EF8
 * @param obj Object pointer.
 * @param value First word stored at [obj].
 */
__attribute__((naked))
void func_00127EF8(void *obj, u32 value)
{
    __asm__ volatile(
        "mvn r2, #0\n"
        "push {r4, lr}\n"
        "stmia r0, {r1, r2}\n"
        "add r0, r0, #12\n"
        "bl func_00137A7C\n"
        "sub r0, r0, #12\n"
        "mov r3, #1\n"
        "strb r3, [r0, #48]\n"
        "mvn r1, #0\n"
        "add r3, r0, #56\n"
        "mov r2, r1\n"
        "stmia r3, {r1, r2}\n"
        "pop {r4, pc}\n");
}

/**
 * @brief Conditional one-shot applet/OS cleanup.
 * @address 0x001284AC
 * @param arg Non-zero to run the cleanup path.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001284AC\n"
    ".type func_001284AC, %function\n"
    "func_001284AC:\n"
    "    cmp r0, #0\n"
    "    ldr r0, [pc, #40]\n"
    "    push {r4, lr}\n"
    "    mov r1, #0\n"
    "    movne r4, #0\n"
    "    strb r1, [r0]\n"
    "    beq 1f\n"
    "    mov r0, #3\n"
    "    bl func_001285F8\n"
    "    mov r0, r4\n"
    "    pop {r4, lr}\n"
    "    b func_00128F70\n"
    "1:\n"
    "    pop {r4, pc}\n"
    ".size func_001284AC, . - func_001284AC\n"
    ".word 0x00815CA0\n");

/**
 * @brief Write a TLS descriptor and issue svc 0x32 (0x00010082).
 * @address 0x00127BB8
 * @param a First TLS word.
 * @param b Second TLS word.
 * @param c Value packed into the TLS descriptor.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00127BB8\n"
    ".type func_00127BB8, %function\n"
    "func_00127BB8:\n"
    "    mov r0, r0\n"
    "    push {r4, lr}\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr r3, [pc, #52]\n"
    "    str r3, [r4, #128]!\n"
    "    add ip, r4, #4\n"
    "    stmia ip, {r1, r2}\n"
    "    mov r2, #12\n"
    "    str r0, [r4, #16]\n"
    "    ldr r0, [pc, #32]\n"
    "    orr r1, r2, r1, lsl #4\n"
    "    str r1, [r4, #12]\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    pop {r4, pc}\n"
    ".size func_00127BB8, . - func_00127BB8\n"
    ".word 0x00010082\n"
    ".word 0x00815D38\n");

/**
 * @brief Query a system value through two 8-byte descriptors.
 * @address 0x00127FB8
 * @param out Descriptor pointer.
 * @return 0xC9606FEF on success, 0 on failure.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00127FB8\n"
    ".type func_00127FB8, %function\n"
    "func_00127FB8:\n"
    "    push {r4, lr}\n"
    "    ldr r1, [pc, #68]\n"
    "    sub sp, sp, #16\n"
    "    mov r4, r0\n"
    "    bl func_001814CC\n"
    "    mov r1, #0\n"
    "    str r1, [sp]\n"
    "    str r1, [sp, #4]\n"
    "    add r0, sp, #8\n"
    "    mov r1, sp\n"
    "    bl func_001814CC\n"
    "    add r1, sp, #8\n"
    "    mov r2, #6\n"
    "    mov r0, r4\n"
    ".word 0xFBFF606B\n" /* blx 0x001001A6 */
    "    cmp r0, #0\n"
    "    add sp, sp, #16\n"
    "    ldreq r0, [pc, #8]\n"
    "    movne r0, #0\n"
    "    pop {r4, pc}\n"
    ".size func_00127FB8, . - func_00127FB8\n"
    ".word 0x1FF81060\n"
    ".word 0xC9606FEF\n");

/**
 * @brief OS/application initialization sequence.
 * @address 0x00128424
 * @return Result code from the initialization chain.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00128424\n"
    ".type func_00128424, %function\n"
    "func_00128424:\n"
    "    push {r4, r5, r6, lr}\n"
    "    bl func_001389BC\n"
    "    cmp r0, #0\n"
    "    ldreq r0, [pc, #60]\n"
    "    beq 2f\n"
    "    bl func_0016C994\n"
    "    bl func_00138A30\n"
    "    mov r5, r0\n"
    "    lsrs r0, r0, #31\n"
    "    bne 3f\n"
    "    bl func_00148918\n"
    "    cmp r0, #0\n"
    "    beq 3f\n"
    "    mov r4, #1\n"
    "    bl func_00174390\n"
    "    mov r1, r4\n"
    "    add r0, r0, #48\n"
    "    bl func_001389F4\n"
    "3:\n"
    "    mov r0, r5\n"
    "2:\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_00128424, . - func_00128424\n"
    ".word 0x00202BF8\n");

/**
 * @brief Allocate and initialize a 4 KB-aligned OS block.
 * @address 0x001274B8
 * @param obj Object pointer.
 * @param size Requested size.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001274B8\n"
    ".type func_001274B8, %function\n"
    "func_001274B8:\n"
    "    push {r4, lr}\n"
    "    mov r4, r0\n"
    "    ldr r0, [pc, #76]\n"
    "    ldrb r0, [r0]\n"
    "    cmp r0, #0\n"
    "    beq 1f\n"
    "    ldr r0, [r4, #8]\n"
    "    cmp r0, #0\n"
    "    bne 1f\n"
    "    add r0, r1, #3840\n"
    "    add r0, r0, #255\n"
    "    mov r1, r4\n"
    "    lsr r2, r0, #12\n"
    "    ldr r0, [pc, #36]\n"
    "    lsl r2, r2, #12\n"
    "    mov r3, #0\n"
    "    bl func_00116EC4\n"
    "    cmp r0, #0\n"
    "    ldreq r0, [pc, #20]\n"
    "    bleq func_0015A9D4\n"
    "    mov r0, #0\n"
    "    strb r0, [r4, #16]\n"
    "1:\n"
    "    pop {r4, pc}\n"
    ".size func_001274B8, . - func_001274B8\n"
    ".word 0x00814E64\n"
    ".word 0x00865F8C\n"
    ".word 0xD8601837\n");

/**
 * @brief Validate and initialize an OS stream/handle object.
 * @address 0x0012827C
 * @param obj Object pointer.
 * @param handle Handle to validate.
 * @return 0 on success, 26 on validation failure.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0012827C\n"
    ".type func_0012827C, %function\n"
    "func_0012827C:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mov r4, r0\n"
    "    mov r5, r1\n"
    "    mov r0, r1\n"
    "    bl func_001386D4\n"
    "    cmp r0, #0\n"
    "    beq 1f\n"
    "    mov r1, #8\n"
    "    mov r0, r5\n"
    "    bl func_001388CC\n"
    "    cmp r0, #8\n"
    "    bcs 1f\n"
    "    mov r0, r5\n"
    "    bl func_001386EC\n"
    "    cmp r0, #0\n"
    "    beq 2f\n"
    "1:\n"
    "    mov r0, #26\n"
    "    bl func_001481E8\n"
    "    pop {r4, r5, r6, pc}\n"
    "2:\n"
    "    mov r1, r5\n"
    "    add r0, r4, #12\n"
    "    bl func_002FEF24\n"
    "    mov r0, #0\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_0012827C, . - func_0012827C\n");

/**
 * @brief OS/application finalization sequence.
 * @address 0x001283BC
 * @return Result code from the finalization chain.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001283BC\n"
    ".type func_001283BC, %function\n"
    "func_001283BC:\n"
    "    push {r4, r5, r6, lr}\n"
    "    bl func_001389BC\n"
    "    cmp r0, #0\n"
    "    ldreq r0, [pc, #76]\n"
    "    beq 1f\n"
    "    ldr r0, [pc, #72]\n"
    "    ldr r4, [r0]\n"
    "    bl func_0016C994\n"
    "    mov r2, #0\n"
    "    mov r1, r4\n"
    "    bl func_001488AC\n"
    "    mov r5, r0\n"
    "    lsrs r0, r0, #31\n"
    "    bne 2f\n"
    "    bl func_00148918\n"
    "    cmp r0, #0\n"
    "    beq 2f\n"
    "    mov r4, #0\n"
    "    bl func_00174390\n"
    "    mov r1, r4\n"
    "    add r0, r0, #48\n"
    "    bl func_001389F4\n"
    "2:\n"
    "    mov r0, r5\n"
    "1:\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_001283BC, . - func_001283BC\n"
    ".word 0x00202BF8\n"
    ".word 0x00708DD0\n");

/**
 * @brief Lazy initialization of the OS memory-manager descriptor.
 * @address 0x00127B38
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00127B38\n"
    ".type func_00127B38, %function\n"
    "func_00127B38:\n"
    "    push {r4, lr}\n"
    "    ldr r4, [pc, #92]\n"
    "    ldr r0, [r4]\n"
    "    cmp r0, #0\n"
    "    bne 1f\n"
    "    ldr r0, [pc, #80]\n"
    "    ldr r1, [r0, #4]\n"
    "    ldr r0, [pc, #76]\n"
    "    bl func_00137158\n"
    "    ands r1, r0, #-2147483648\n"
    "    bmi 2f\n"
    "    ldr r0, [pc, #60]\n"
    "    ldr r1, [pc, #60]\n"
    "    ldr r0, [r0]\n"
    "    str r0, [r1]\n"
    "    ldr r1, [pc, #52]\n"
    "    str r0, [r1]\n"
    "    b 1f\n"
    "2:\n"
    "    ldr r1, [pc, #44]\n"
    "    cmp r0, r1\n"
    "    beq 3f\n"
    "1:\n"
    "    ldr r0, [r4]\n"
    "    add r0, r0, #1\n"
    "    str r0, [r4]\n"
    "    mov r0, #0\n"
    "3:\n"
    "    pop {r4, pc}\n"
    ".size func_00127B38, . - func_00127B38\n"
    ".word 0x0081C4BC\n"
    ".word 0x0070D2BC\n"
    ".word 0x00829A84\n"
    ".word 0x00829A88\n"
    ".word 0x00815D38\n"
    ".word 0xD92103FB\n");

/**
 * @brief Configure an OS thread/event descriptor and update its counter.
 * @address 0x00127DB8
 */
__attribute__((naked))
void func_00127DB8(void *obj, u32 a, u32 b, u32 c, u32 d, u32 e)
{
    __asm__ volatile(
        "push {r4, r5, r6, r7, r8, lr}\n"
        "mov r4, r0\n"
        "add r0, sp, #24\n"
        "mov r5, r1\n"
        "ldmia r0, {r7, r8}\n"
        "mov r6, r2\n"
        "mov r1, r3\n"
        "add r0, r4, #24\n"
        "bl func_00137920\n"
        "mov r1, r7\n"
        "add r0, r4, #24\n"
        "bl func_00137930\n"
        "mov r1, r8\n"
        "add r0, r4, #24\n"
        "bl func_00137A0C\n"
        "mov r2, r6\n"
        "mov r1, r5\n"
        "add r0, r4, #24\n"
        "bl func_001377D8\n"
        "cmp r0, #0\n"
        "beq 1f\n"
        "ldr r1, [r4, #84]\n"
        "add r1, r1, #1\n"
        "str r1, [r4, #84]\n"
        "1:\n"
        "pop {r4, r5, r6, r7, r8, pc}\n");
}

/**
 * @brief Initialize an OS heap block header.
 * @address 0x00127E1C
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00127E1C\n"
    ".type func_00127E1C, %function\n"
    "func_00127E1C:\n"
    "    mov ip, r3\n"
    "    push {r3, r4, r5, lr}\n"
    "    add r3, r1, r2\n"
    "    add r1, r1, #3\n"
    "    bic r2, r1, #3\n"
    "    bic r3, r3, #3\n"
    "    cmp r3, r2\n"
    "    subcs r1, r3, r2\n"
    "    cmpcs r1, #20\n"
    "    movcc r0, #0\n"
    "    bcc 1f\n"
    "    ldr r1, [pc, #88]\n"
    "    mov r4, r0\n"
    "    add r5, r0, #36\n"
    "    str ip, [sp]\n"
    "    bl func_00137950\n"
    "    mov r2, #0\n"
    "    strh r2, [r5, #16]\n"
    "    strh r2, [r5, #18]\n"
    "    ldr r1, [r4, #24]\n"
    "    ldr r0, [r4, #28]\n"
    "    ldr r3, [pc, #52]\n"
    "    add lr, r1, #4\n"
    "    sub r0, r0, r1\n"
    "    strh r3, [r1]\n"
    "    sub r0, r0, #16\n"
    "    strh r2, [r1, #2]\n"
    "    stmia lr, {r0, r2}\n"
    "    mov r0, r4\n"
    "    add r4, r5, #4\n"
    "    str r2, [r1, #12]\n"
    "    str r1, [r5]\n"
    "    stmia r4, {r1, r2}\n"
    "    str r2, [r5, #12]\n"
    "1:\n"
    "    pop {r3, r4, r5, pc}\n"
    ".size func_00127E1C, . - func_00127E1C\n"
    ".word 0x45585048\n"
    ".word 0x00004652\n");

/**
 * @brief Lazy initialization of the OS resource-manager singleton.
 * @address 0x00127F2C
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00127F2C\n"
    ".type func_00127F2C, %function\n"
    "func_00127F2C:\n"
    "    push {r4, r5, r6, lr}\n"
    "    ldr r4, [pc, #112]\n"
    "    mov r0, r4\n"
    "    bl func_00172898\n"
    "    ldr r5, [pc, #104]\n"
    "    ldr r0, [r5]\n"
    "    cmp r0, #0\n"
    "    bne 1f\n"
    "    bl func_00138354\n"
    "    ldr r0, [pc, #88]\n"
    "    bl func_002FEEBC\n"
    "    mov r2, r0\n"
    "    ldr r1, [pc, #76]\n"
    "    ldr r0, [pc, #76]\n"
    "    mov r3, #0\n"
    "    bl func_00138478\n"
    "    lsrs r1, r0, #31\n"
    "    beq 1f\n"
    "    mov r5, r0\n"
    "    mov r0, r4\n"
    "    bl func_00172938\n"
    "    mov r0, r5\n"
    "    pop {r4, r5, r6, pc}\n"
    "1:\n"
    "    ldr r0, [r5]\n"
    "    add r0, r0, #1\n"
    "    str r0, [r5]\n"
    "    mov r5, #0\n"
    "    mov r0, r4\n"
    "    bl func_00172938\n"
    "    mov r0, r5\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_00127F2C, . - func_00127F2C\n"
    ".word 0x0086DA14\n"
    ".word 0x00815DD0\n"
    ".word 0x00708DD4\n"
    ".word 0x0082876C\n");

/**
 * @brief Close/cleanup an OS handle or return error 12 if null.
 * @address 0x001280EC
 * @param arg Handle/object pointer.
 * @return Kernel result code.
 */
__attribute__((naked))
u32 func_001280EC(void *arg)
{
    __asm__ volatile(
        "push {r4, lr}\n"
        "movs r4, r0\n"
        "sub sp, sp, #8\n"
        "beq 1f\n"
        "mov r0, sp\n"
        "bl func_001387B0\n"
        "ands r0, r0, #-2147483648\n"
        "bmi 2f\n"
        "ldr r0, [sp]\n"
        "mov r1, r4\n"
        "bl func_0013862C\n"
        "3:\n"
        "add sp, sp, #8\n"
        "pop {r4, pc}\n"
        "1:\n"
        "mov r0, #12\n"
        "bl func_001481E8\n"
        "add sp, sp, #8\n"
        "pop {r4, pc}\n"
        "2:\n"
        "add r0, sp, #4\n"
        "bl func_0013873C\n"
        "ands r1, r0, #-2147483648\n"
        "nop\n"
        "bmi 3b\n"
        "ldr r0, [sp, #4]\n"
        "mov r1, r4\n"
        "bl func_00138824\n"
        "add sp, sp, #8\n"
        "pop {r4, pc}\n");
}

/**
 * @brief Initialize an OS object or return error 5 if null.
 * @address 0x00128158
 * @param arg Object pointer.
 * @return Kernel result code.
 */
__attribute__((naked))
u32 func_00128158(void *arg)
{
    __asm__ volatile(
        "push {r4, lr}\n"
        "cmp r0, #0\n"
        "sub sp, sp, #16\n"
        "beq 1f\n"
        "mov r1, r0\n"
        "add r0, sp, #8\n"
        "add r0, r1, #4\n"
        "mov r4, r0\n"
        "mov r0, sp\n"
        "bl func_001387B0\n"
        "ands r0, r0, #-2147483648\n"
        "bmi 2f\n"
        "ldr r0, [sp]\n"
        "bl func_00138660\n"
        "b 4f\n"
        "1:\n"
        "mov r0, #5\n"
        "bl func_001481E8\n"
        "3:\n"
        "add sp, sp, #16\n"
        "pop {r4, pc}\n"
        "2:\n"
        "add r0, sp, #4\n"
        "bl func_0013873C\n"
        "ands r1, r0, #-2147483648\n"
        "nop\n"
        "bmi 3b\n"
        "ldr r0, [sp, #4]\n"
        "bl func_00138858\n"
        "4:\n"
        "and r1, r0, #-2147483648\n"
        "cmp r1, #0\n"
        "movge r0, r4\n"
        "blge func_00138770\n"
        "add sp, sp, #16\n"
        "pop {r4, pc}\n");
}

/**
 * @brief Initialize an OS object with a handle argument.
 * @address 0x001281D8
 * @param obj Object pointer.
 * @param arg Handle/value stored in the object.
 * @return Kernel result code.
 */
__attribute__((naked))
u32 func_001281D8(void *obj, u32 arg)
{
    __asm__ volatile(
        "push {r4, r5, lr}\n"
        "cmp r0, #0\n"
        "sub sp, sp, #12\n"
        "mov r4, r1\n"
        "beq 1f\n"
        "add r0, r0, #12\n"
        "mov r5, r0\n"
        "bl func_001386D4\n"
        "cmp r0, #0\n"
        "beq 1f\n"
        "mov r0, sp\n"
        "bl func_001387B0\n"
        "ands r0, r0, #-2147483648\n"
        "bmi 2f\n"
        "mov r0, r5\n"
        "bl func_002FEEBC\n"
        "add r2, r0, #1\n"
        "ldr r0, [sp]\n"
        "mov r3, r4\n"
        "mov r1, r5\n"
        "bl func_00138688\n"
        "3:\n"
        "add sp, sp, #12\n"
        "pop {r4, r5, pc}\n"
        "1:\n"
        "mov r0, #26\n"
        "bl func_001481E8\n"
        "add sp, sp, #12\n"
        "pop {r4, r5, pc}\n"
        "2:\n"
        "add r0, sp, #4\n"
        "bl func_0013873C\n"
        "ands r1, r0, #-2147483648\n"
        "nop\n"
        "bmi 3b\n"
        "mov r0, r5\n"
        "bl func_002FEEBC\n"
        "add r2, r0, #1\n"
        "ldr r0, [sp, #4]\n"
        "mov r3, r4\n"
        "mov r1, r5\n"
        "bl func_00138880\n"
        "add sp, sp, #12\n"
        "pop {r4, r5, pc}\n");
}

/**
 * @brief Reset an OS object backed by a handle.
 * @address 0x001282DC
 * @param obj Object pointer.
 * @return Kernel result code.
 */
__attribute__((naked))
u32 func_001282DC(void *obj)
{
    __asm__ volatile(
        "push {r4, r5, lr}\n"
        "mov r4, r0\n"
        "sub sp, sp, #12\n"
        "add r0, r0, #12\n"
        "bl func_001386D4\n"
        "cmp r0, #0\n"
        "beq 1f\n"
        "add r0, r4, #12\n"
        "bl func_002FEEBC\n"
        "add r5, r0, #1\n"
        "mov r0, sp\n"
        "bl func_001387B0\n"
        "ands r0, r0, #-2147483648\n"
        "bmi 2f\n"
        "ldr r0, [sp]\n"
        "mov r2, r5\n"
        "add r1, r4, #12\n"
        "bl func_001385EC\n"
        "3:\n"
        "add sp, sp, #12\n"
        "pop {r4, r5, pc}\n"
        "1:\n"
        "mov r0, #26\n"
        "bl func_001481E8\n"
        "add sp, sp, #12\n"
        "pop {r4, r5, pc}\n"
        "2:\n"
        "add r0, sp, #4\n"
        "bl func_0013873C\n"
        "ands r1, r0, #-2147483648\n"
        "nop\n"
        "bmi 3b\n"
        "ldr r0, [sp, #4]\n"
        "mov r2, r5\n"
        "add r1, r4, #12\n"
        "bl func_001387E4\n"
        "add sp, sp, #12\n"
        "pop {r4, r5, pc}\n");
}
