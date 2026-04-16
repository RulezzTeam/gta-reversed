/*
 * Decompiled function
 * Entry address: 0x7649d0
 * Signature: undefined FUN_007649d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f18b0 @ 0x7f18b0 | (global)
 * CALLEE: thunk_FUN_007675b5 @ 0x7675ee | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_007649d0(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_90 [12];
  undefined4 uStack_84;
  undefined4 uStack_74;
  undefined4 uStack_64;
  undefined4 uStack_54;
  undefined1 auStack_50 [76];
  
  if ((DAT_00c94c70 == 0) || ((*(uint *)(DAT_00c94c70 + 0xc) & 0x20000) == 0x20000)) {
    FUN_007f18b0(auStack_90,&DAT_00c9bc80,param_2);
  }
  else {
    FUN_007f18b0(auStack_50,DAT_00c94c70,&DAT_00c9bc80);
    FUN_007f18b0(auStack_90,auStack_50,param_2);
  }
  uStack_54 = 0x3f800000;
  uStack_64 = 0;
  uStack_74 = 0;
  uStack_84 = 0;
  thunk_FUN_007675b5(param_1,auStack_90);
  return;
}

