/*
 * Decompiled function
 * Entry address: 0x1095f90
 * Signature: undefined FUN_01095f90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01095bf0 @ 0x1095bf0 | (global)
 * CALLEE: FUN_01095dc0 @ 0x1095dc0 | (global)
 * TYPE: undefined4 | undefined4
 */

int FUN_01095f90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uStack_8;
  
  uStack_8 = FUN_01095bf0(param_1,param_2,param_3);
  if (uStack_8 != 0) {
    uStack_8 = FUN_01095dc0(param_1,param_2,param_3);
  }
  return uStack_8;
}

