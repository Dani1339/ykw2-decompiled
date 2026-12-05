/**
 * @file ctr_cecd_0028B058.c
 * @brief Consolidated translation unit for func_0028B058..func_002FE7A0.
 */

#include <types.h>

extern s8 g_00814E64;
extern s8 g_00829A80;
extern s8 g_00835D78;
extern u32 g_00814E28;
extern u32 g_0082C7B0;
extern u32 g_0082CDC4;
extern void func_0014E6F8(void);
extern void func_00152104(u32, u32, u32, u32);
extern void func_002BCE38(u32, u32, u32, u32);
extern void func_002C6228(void);

/**
 * @brief Returns the constant pointer `0x001E8E40`.
 * @address 0x0028B058
 */
void * func_0028B058(void) { return (void *)0x001E8E40; }

/**
 * @brief Returns the constant `0x00000698`.
 * @address 0x00290D94
 */
u32 func_00290D94(void) { return (u32)0x00000698; }

/**
 * @brief Forwards `a0 + 60`, `0x00733CE8`, `0x3E88` and `a3` to `func_00152104`.
 * @address 0x002B8F5C
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_002B8F5C(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_00152104((a0 + 60), (u32)0x00733CE8, (u32)0x00003E88, a3);
}

/**
 * @brief Returns the constant pointer `0x008E5000`.
 * @address 0x002BB568
 */
void * func_002BB568(void) { return (void *)0x008E5000; }

/**
 * @brief Returns the global `g_0082CDC4`.
 * @address 0x002BB588
 */
u32 func_002BB588(void) { return g_0082CDC4; }

/**
 * @brief Returns the constant pointer `0x0083E988`.
 * @address 0x002BB8C4
 */
void * func_002BB8C4(void) { return (void *)0x0083E988; }

/**
 * @brief Forwards the arguments to `func_002BCE38`, replacing the third with `3`.
 * @address 0x002BCAE4
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_002BCAE4(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_002BCE38(a0, a1, 3, a3);
}

/**
 * @brief Reads the 32-bit global field at `g_00814E28 + 0x10`.
 * @address 0x002BEE54
 */
u32 func_002BEE54(void) { return *(u32 *)((u8 *)&g_00814E28 + 16); }

/**
 * @brief Reads the signed byte global `g_00814E64`.
 * @address 0x002C0F1C
 */
s8 func_002C0F1C(void) { return g_00814E64; }

/**
 * @brief Reads the signed byte global `g_00829A80`.
 * @address 0x002C3A5C
 */
s8 func_002C3A5C(void) { return g_00829A80; }

/**
 * @brief Calls `func_0014E6F8` and returns the argument.
 * @address 0x002C4E34
 * @param value Value to store.
 */
u32 func_002C4E34(u32 value) { func_0014E6F8(); return value; }

/**
 * @brief Calls `func_002C6228` and returns the argument.
 * @address 0x002C70C4
 * @param value Value to store.
 */
u32 func_002C70C4(u32 value) { func_002C6228(); return value; }

/**
 * @brief Reads the 32-bit global field at `g_0082C7B0 + 0xBC`.
 * @address 0x002DA1AC
 */
u32 func_002DA1AC(void) { return *(u32 *)((u8 *)&g_0082C7B0 + 188); }

/**
 * @brief Reads the signed byte at `g_00835D78 + 0`.
 * @address 0x002E52F0
 */
s32 func_002E52F0(void) { return *(s8 *)((u8 *)&g_00835D78 + 0); }

/**
 * @brief Returns the constant pointer `0x0091B7BC`.
 * @address 0x002FD9BC
 */
void * func_002FD9BC(void) { return (void *)0x0091B7BC; }

/**
 * @brief Returns the constant pointer `0x0091995C`.
 * @address 0x002FE7A0
 */
void * func_002FE7A0(void) { return (void *)0x0091995C; }
