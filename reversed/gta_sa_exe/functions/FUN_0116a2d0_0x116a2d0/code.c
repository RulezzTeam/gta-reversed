/*
 * Decompiled function
 * Entry address: 0x116a2d0
 * Signature: undefined FUN_0116a2d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0115b460 @ 0x115b460 | (global)
 * CALLEE: FUN_01169f00 @ 0x1169f00 | (global)
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0116a2d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auStack_20c [256];
  undefined1 auStack_10c [256];
  undefined4 uStack_c;
  
  FUN_0115b460(auStack_20c,param_3);
  FUN_0115b460(auStack_10c,param_4);
  FUN_01169f00(param_1,param_2,auStack_20c,1);
  return uStack_c;
}

