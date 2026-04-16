/*
 * Decompiled function
 * Entry address: 0x4c6710
 * Signature: undefined FUN_004c6710(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 */

int * FUN_004c6710(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(&DAT_00b1e15c + DAT_00b1e158 * 0x28);
  DAT_00b1e158 = DAT_00b1e158 + 1;
  (**(code **)(*piVar1 + 0x18))();
  (&DAT_00a9b0c8)[param_1] = piVar1;
  return piVar1;
}

