/*
 * Decompiled function
 * Entry address: 0x4c67a0
 * Signature: undefined FUN_004c67a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 */

int * FUN_004c67a0(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(&DAT_00b478fc + DAT_00b478f8 * 0x44);
  DAT_00b478f8 = DAT_00b478f8 + 1;
  (**(code **)(*piVar1 + 0x18))();
  (&DAT_00a9b0c8)[param_1] = piVar1;
  return piVar1;
}

