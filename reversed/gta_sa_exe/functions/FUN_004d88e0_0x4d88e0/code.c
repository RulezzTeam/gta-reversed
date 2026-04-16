/*
 * Decompiled function
 * Entry address: 0x4d88e0
 * Signature: undefined FUN_004d88e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: short | short
 * TYPE: ushort | ushort
 */

void FUN_004d88e0(short param_1,ushort param_2)

{
  int *piVar1;
  int in_ECX;
  
  if (-1 < param_1) {
    if ((param_2 < *(ushort *)(in_ECX + 0x90 + param_1 * 2)) &&
       (piVar1 = *(int **)(in_ECX + 0xe64 + ((uint)param_2 + (int)param_1) * 4),
       piVar1 != (int *)0x0)) {
      (**(code **)(*piVar1 + 0x1c))();
    }
  }
  return;
}

