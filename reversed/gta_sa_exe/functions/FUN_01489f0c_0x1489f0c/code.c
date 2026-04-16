/*
 * Decompiled function
 * Entry address: 0x1489f0c
 * Signature: undefined FUN_01489f0c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01489ecc @ 0x1489ecc | (global)
 * CALLEE: FUN_0148a64c @ 0x148a64c | (global)
 * CALLEE: FUN_01489eec @ 0x1489eec | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_01489f0c(int *param_1)

{
  int iVar1;
  
  FUN_01489ecc();
  FUN_0148a64c();
  iVar1 = param_1[1];
  FUN_01489eec();
  if (iVar1 == 0) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 0x14))(1);
    }
  }
  else if (iVar1 == 1) {
    (**(code **)(*_DAT_10014834 + 8))();
  }
  return iVar1;
}

