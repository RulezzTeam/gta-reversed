/*
 * Decompiled function
 * Entry address: 0x12a3840
 * Signature: undefined FUN_012a3840(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_011671c0 @ 0x11671c0 | (global)
 * CALLEE: FUN_01167200 @ 0x1167200 | (global)
 * CALLEE: FUN_01167330 @ 0x1167330 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 */

uint FUN_012a3840(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_74 [96];
  uint uStack_14;
  uint uStack_10;
  
  FUN_011671c0(auStack_74);
  FUN_01167200(auStack_74,param_1,param_2);
  FUN_01167330(&uStack_14,auStack_74);
  return uStack_14 ^ uStack_10;
}

