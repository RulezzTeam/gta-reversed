/*
 * Decompiled function
 * Entry address: 0xccc030
 * Signature: undefined FUN_00ccc030(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_011671c0 @ 0x11671c0 | (global)
 * CALLEE: FUN_01167200 @ 0x1167200 | (global)
 * CALLEE: FUN_01167330 @ 0x1167330 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 */

uint FUN_00ccc030(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_74 [92];
  uint uStack_18;
  uint uStack_14;
  uint uStack_10;
  uint uStack_c;
  
  FUN_011671c0(auStack_74);
  FUN_01167200(auStack_74,param_1,param_2);
  FUN_01167330(&uStack_18,auStack_74);
  return uStack_18 ^ uStack_14 ^ uStack_10 ^ uStack_c;
}

