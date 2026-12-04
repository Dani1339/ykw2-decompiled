/**
 * @file snd_Leaf.c
 * @brief Small sound-driver leaves and channel helpers for `nn::snd`.
 *
 * The retail driver implements these routines as compact ARM/VFP helpers with
 * literal pools and synchronization primitives. They are reproduced as naked C
 * functions or exact top-level assembly to keep every byte and symbol size.
 */

#include <nn/snd/CTR/snd_Dspsnd.h>

/**
 * @brief One-shot sound-driver service refresh.
 * @address 0x00138344
 */
__attribute__((naked))
void func_00138344(void)
{
    __asm__ volatile(
        "push {r4, lr}\n"
        "bl func_0010652C\n"
        "pop {r4, lr}\n"
        "mov r0, r0\n");
}

/**
 * @brief Signal the sound driver event used by the OS one-shot cleanup.
 * @address 0x00136958
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00136958\n"
    ".type func_00136958, %function\n"
    "func_00136958:\n"
    "    ldr r0, [pc, #40]\n"
    "    push {r4, lr}\n"
    "    ldr r0, [r0]\n"
    "    bl func_001465C8\n"
    "    ands r1, r0, #-2147483648\n"
    "    bpl 1f\n"
    "    mov r1, pc\n"
    "    lsrs r2, r0, #31\n"
    "    beq 1f\n"
    "    pop {r4, lr}\n"
    "    b func_00146F50\n"
    "1:\n"
    "    pop {r4, pc}\n"
    ".size func_00136958, . - func_00136958\n"
    ".word 0x00828E94\n");

/**
 * @brief Initialize the sound driver event used by the OS one-shot init.
 * @address 0x00136920
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00136920\n"
    ".type func_00136920, %function\n"
    "func_00136920:\n"
    "    ldr r0, [pc, #44]\n"
    "    push {r4, lr}\n"
    "    mov r1, #-268435445\n"
    "    ldr r0, [r0]\n"
    "    bl func_00146418\n"
    "    ands r1, r0, #-2147483648\n"
    "    bpl 1f\n"
    "    mov r1, pc\n"
    "    lsrs r2, r0, #31\n"
    "    beq 1f\n"
    "    pop {r4, lr}\n"
    "    b func_00146F50\n"
    "1:\n"
    "    pop {r4, pc}\n"
    ".size func_00136920, . - func_00136920\n"
    ".word 0x00828E94\n");

/**
 * @brief Close/release the global sound-driver event handle.
 * @address 0x00137E20
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00137E20\n"
    ".type func_00137E20, %function\n"
    "func_00137E20:\n"
    "    mov r0, r0\n"
    "    push {r4, lr}\n"
    "    ldr r4, [pc, #40]\n"
    "    ldr r0, [r4]\n"
    "    cmp r0, #0\n"
    "    beq 1f\n"
    "    svc 0x00000023\n"
    "    lsrs r1, r0, #31\n"
    "    bne 2f\n"
    "    ldr r0, [pc, #16]\n"
    "    ldr r0, [r0]\n"
    "    str r0, [r4]\n"
    "1:\n"
    "    mov r0, #0\n"
    "2:\n"
    "    pop {r4, pc}\n"
    ".size func_00137E20, . - func_00137E20\n"
    ".word 0x0082C648\n"
    ".word 0x00712850\n");

/**
 * @brief Write a DSP TLS command descriptor and issue svc 0x32.
 * @address 0x00136FC4
 * @param a Command word 0.
 * @param b Command word 1.
 * @param c Command word 2.
 * @param d Command word 3.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00136FC4\n"
    ".type func_00136FC4, %function\n"
    "func_00136FC4:\n"
    "    push {r4, r5, r6, lr}\n"
    "    mrc p15, 0, r4, c13, c0, 3\n"
    "    ldr r5, [pc, #44]\n"
    "    mov ip, #0\n"
    "    str r5, [r4, #128]!\n"
    "    add r6, r4, #4\n"
    "    str r0, [r4, #20]\n"
    "    ldr r0, [pc, #28]\n"
    "    stmia r6, {r1, r2, r3, ip}\n"
    "    ldr r0, [r0]\n"
    "    svc 0x00000032\n"
    "    and r1, r0, #-2147483648\n"
    "    cmp r1, #0\n"
    "    ldrge r0, [r4, #4]\n"
    "    pop {r4, r5, r6, pc}\n"
    ".size func_00136FC4, . - func_00136FC4\n"
    ".word 0x000100C2\n"
    ".word 0x00828EF0\n");

/**
 * @brief Lazy sound-driver event/queue initialization.
 * @address 0x00137DD0
 * @return 0 on success.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00137DD0\n"
    ".type func_00137DD0, %function\n"
    "func_00137DD0:\n"
    "    ldr r0, [pc, #64]\n"
    "    push {r4, lr}\n"
    "    ldr r4, [r0, #4]\n"
    "    ldr r0, [pc, #56]\n"
    "    ldr r0, [r0]\n"
    "    cmp r0, #0\n"
    "    bne 1f\n"
    "    mov r0, r4\n"
    "    bl func_002FEEBC\n"
    "    mov r2, r0\n"
    "    ldr r0, [pc, #28]\n"
    "    mov r3, #0\n"
    "    mov r1, r4\n"
    "    bl func_00138478\n"
    "    lsrs r1, r0, #31\n"
    "    bne 2f\n"
    "1:\n"
    "    mov r0, #0\n"
    "2:\n"
    "    pop {r4, pc}\n"
    ".size func_00137DD0, . - func_00137DD0\n"
    ".word 0x00712850\n"
    ".word 0x0082C648\n");

/**
 * @brief Atomic compare-and-swap on a 32-bit sound lock.
 * @address 0x00136594
 * @param lock Pointer to the lock word.
 * @return 1 if acquired, 0 if the lock was already held.
 */
__attribute__((naked))
void func_00136594(void *lock)
{
    __asm__ volatile(
        "push {r4, r5}\n"
        "ldr r1, [r0]\n"
        "cmp r1, #1\n"
        "movne r2, #0\n"
        "mvnne r1, #0\n"
        "beq 1f\n"
        "2:\n"
        "ldrex r3, [r0]\n"
        "cmp r3, r2\n"
        "bne 3f\n"
        "strex r5, r1, [r0]\n"
        "cmp r5, #0\n"
        "bne 2b\n"
        "b 4f\n"
        "3:\n"
        "clrex\n"
        "4:\n"
        "cmp r3, #0\n"
        "movne r0, #0\n"
        "bne 5f\n"
        "1:\n"
        "mov r0, #1\n"
        "5:\n"
        "pop {r4, r5}\n"
        "bx lr\n");
}

/**
 * @brief Convert the current tick into a 64-bit sound timestamp.
 * @address 0x00137A1C
 * @param out Destination 64-bit value.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00137A1C\n"
    ".type func_00137A1C, %function\n"
    "func_00137A1C:\n"
    "    push {r4, r5, lr}\n"
    "    sub sp, sp, #20\n"
    "    mov r4, r0\n"
    "    bl func_001478AC\n"
    "    ldr ip, [pc, #64]\n"
    "    mov r3, #0\n"
    "    umull r2, r5, r0, ip\n"
    "    mla r1, r1, ip, r5\n"
    "    str r2, [sp]\n"
    "    mla r1, r0, r3, r1\n"
    "    ldr r2, [pc, #44]\n"
    "    add r3, sp, #8\n"
    "    str r1, [sp, #4]\n"
    "    mov r1, sp\n"
    "    ldmia r2, {r0, r2}\n"
    "    stmia r3, {r0, r2}\n"
    "    add r0, sp, #8\n"
    "    bl func_00147280\n"
    "    ldrd r0, [r0]\n"
    "    strd r0, [r4]\n"
    "    add sp, sp, #20\n"
    "    pop {r4, r5, pc}\n"
    ".size func_00137A1C, . - func_00137A1C\n"
    ".word 0x000F4240\n"
    ".word 0x00815D98\n");

/**
 * @brief Initialize a DSP channel descriptor with default format fields.
 * @address 0x00137A7C
 * @param obj Channel descriptor.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00137A7C\n"
    ".type func_00137A7C, %function\n"
    "func_00137A7C:\n"
    "    mov r2, #40\n"
    "    mov r3, #36\n"
    "    strh r2, [r0]\n"
    "    strh r3, [r0, #2]\n"
    "    mov r1, #145\n"
    "    strh r2, [r0, #4]\n"
    "    strh r1, [r0, #6]\n"
    "    strh r1, [r0, #8]\n"
    "    strh r1, [r0, #10]\n"
    "    mov r1, #0\n"
    "    strb r1, [r0, #12]\n"
    "    mov r1, #141\n"
    "    vldr s0, [pc, #32]\n"
    "    strh r1, [r0, #14]\n"
    "    vstr s0, [r0, #24]\n"
    "    vstr s0, [r0, #28]\n"
    "    vldr s1, [pc, #20]\n"
    "    vldr s2, [pc, #20]\n"
    "    vstr s0, [r0, #32]\n"
    "    add r1, r0, #16\n"
    "    vstmia r1, {s1-s2}\n"
    "    bx lr\n"
    ".size func_00137A7C, . - func_00137A7C\n"
    ".word 0x00000000\n"
    ".word 0x3FC00000\n"
    ".word 0x430D0000\n");
