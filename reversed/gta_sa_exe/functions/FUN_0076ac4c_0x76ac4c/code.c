/*
 * Decompiled function
 * Entry address: 0x76ac4c
 * Signature: undefined FUN_0076ac4c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00769015 @ 0x769043 | (global)
 * CALLEE: thunk_FUN_007681c5 @ 0x7681d2 | (global)
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0076ac4c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auStack_14 [16];
  
  thunk_FUN_00769015(auStack_14,param_2,param_3,param_4);
  thunk_FUN_007681c5(param_1,auStack_14);
  return param_1;
}

