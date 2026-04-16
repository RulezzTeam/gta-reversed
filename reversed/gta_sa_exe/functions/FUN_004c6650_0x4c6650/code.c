/*
 * Decompiled function
 * Entry address: 0x4c6650
 * Signature: undefined FUN_004c6650(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 */

int * FUN_004c6650(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(&DAT_00b1bf5c + DAT_00b1bf58 * 0x24);
  DAT_00b1bf58 = DAT_00b1bf58 + 1;
  (**(code **)(*piVar1 + 0x18))();
  (&DAT_00a9b0c8)[param_1] = piVar1;
  return piVar1;
}

