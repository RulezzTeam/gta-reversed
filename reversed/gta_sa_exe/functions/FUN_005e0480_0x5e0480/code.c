/*
 * Decompiled function
 * Entry address: 0x5e0480
 * Signature: undefined FUN_005e0480(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00681740 @ 0x681740 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 */

void FUN_005e0480(void)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00681740(0x1aa);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x18))();
  }
  return;
}

