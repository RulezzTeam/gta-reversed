/*
 * Decompiled function
 * Entry address: 0x1462c4c
 * Signature: undefined FUN_01462c4c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014628ac @ 0x14628ac | (global)
 * CALLEE: FUN_01462a7c @ 0x1462a7c | (global)
 * TYPE: undefined4 | undefined4
 */

int FUN_01462c4c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uStack_8;
  
  uStack_8 = FUN_014628ac(param_1,param_2,param_3);
  if (uStack_8 != 0) {
    uStack_8 = FUN_01462a7c(param_1,param_2,param_3);
  }
  return uStack_8;
}

