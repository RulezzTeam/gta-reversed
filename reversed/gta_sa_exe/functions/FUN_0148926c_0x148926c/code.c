/*
 * Decompiled function
 * Entry address: 0x148926c
 * Signature: undefined FUN_0148926c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x10014838, 4) | (global)
 * CALLEE: FUN_014892bc @ 0x14892bc | (global)
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0148926c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uStack_8;
  
  uStack_8 = 0;
  if (_DAT_10014838 != (code *)0x0) {
    uStack_8 = (*_DAT_10014838)();
  }
  if (-1 < uStack_8) {
    uStack_8 = FUN_014892bc(param_1,param_2);
  }
  return uStack_8;
}

