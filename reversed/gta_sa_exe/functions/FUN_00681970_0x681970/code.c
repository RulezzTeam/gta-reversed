/*
 * Decompiled function
 * Entry address: 0x681970
 * Signature: undefined FUN_00681970(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 */

int * FUN_00681970(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)0x0;
  while (param_1 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*param_1 + 8))();
    piVar1 = param_1;
    param_1 = piVar2;
  }
  return piVar1;
}

