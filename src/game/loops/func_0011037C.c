/**
 * @file func_0011037C.c
 * @brief Clears a group of 32-bit fields in the game loop object.
 * @address 0x0011037C
 *
 * The original ARMCC build uses a single zero register and 13 individual
 * stores. The Makefile forces r2/r3 to be fixed so GCC keeps the same
 * register allocation.
 */

void func_0011037C(void *obj)
{
    volatile unsigned int *fields = (volatile unsigned int *)((char *)obj + 0x528);

    fields[0] = 0;
    fields[1] = 0;
    fields[2] = 0;
    fields[3] = 0;
    fields[5] = 0;
    fields[6] = 0;
    fields[7] = 0;
    fields[9] = 0;
    fields[10] = 0;
    fields[12] = 0;
    fields[15] = 0;
    fields[16] = 0;
    fields[17] = 0;
}
