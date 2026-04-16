/*
 * Decompiled function
 * Entry address: 0x1489dcc
 * Signature: undefined FUN_01489dcc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_01489dcc(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    (**(code **)(*_DAT_10014834 + 8))();
  }
  else {
    (**(code **)(*_DAT_10014834 + 4))();
  }
  return 0;
}

