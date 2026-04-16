/*
 * Decompiled function
 * Entry address: 0x764a70
 * Signature: undefined FUN_00764a70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f18b0 @ 0x7f18b0 | (global)
 * CALLEE: thunk_FUN_007f1930 @ 0x7f1920 | (global)
 * CALLEE: thunk_FUN_007675b5 @ 0x7675ee | (global)
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00764a70(int param_1,undefined1 *param_2)

{
  undefined1 auStack_44 [64];
  
  if ((DAT_00c94c70 != 0) && ((*(uint *)(DAT_00c94c70 + 0xc) & 0x20000) != 0x20000)) {
    if (((byte)*(undefined4 *)(DAT_00c94c70 + 0xc) & 3) == 3) {
      FUN_007f18b0(auStack_44,DAT_00c94c70,param_2);
      param_2 = auStack_44;
    }
    else {
      if (DAT_00c94c7c == (undefined *)0x0) {
        thunk_FUN_007f1930(&DAT_008d7450,DAT_00c94c70);
        _DAT_008d745c = 0;
        _DAT_008d746c = 0;
        _DAT_008d747c = 0;
        _DAT_008d748c = 0x3f800000;
        DAT_00c94c7c = &DAT_008d7450;
      }
      FUN_007f18b0(auStack_44,DAT_00c94c7c,param_2);
      param_2 = auStack_44;
    }
  }
  thunk_FUN_007675b5(param_1,param_2);
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
  return;
}

