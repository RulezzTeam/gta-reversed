/*
 * Decompiled function
 * Entry address: 0x1488a3c
 * Signature: undefined FUN_01488a3c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01488a8c @ 0x1488a8c | (global)
 * CALLEE: ? @ (ram, 0x1001483c, 4) | (global)
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_01488a3c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uStack_8;
  
  uStack_8 = FUN_01488a8c(param_1,param_2);
  if ((-1 < uStack_8) && (_DAT_1001483c != (code *)0x0)) {
    uStack_8 = (*_DAT_1001483c)(_DAT_100148f4);
  }
  return uStack_8;
}

