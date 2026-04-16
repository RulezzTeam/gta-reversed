/*
 * Decompiled function
 * Entry address: 0x4c6740
 * Signature: undefined FUN_004c6740(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 */

int * FUN_004c6740(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(&DAT_00b1e95c + DAT_00b1e958 * 0x24);
  DAT_00b1e958 = DAT_00b1e958 + 1;
  (**(code **)(*piVar1 + 0x18))();
  (&DAT_00a9b0c8)[param_1] = piVar1;
  return piVar1;
}

