/*
 * Decompiled function
 * Entry address: 0x4c6620
 * Signature: undefined FUN_004c6620(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 */

int * FUN_004c6620(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_00aae954 + DAT_00aae950 * 8;
  DAT_00aae950 = DAT_00aae950 + 1;
  (**(code **)(*piVar1 + 0x18))();
  (&DAT_00a9b0c8)[param_1] = piVar1;
  return piVar1;
}

