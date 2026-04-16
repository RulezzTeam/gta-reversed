/*
 * Decompiled function
 * Entry address: 0x764960
 * Signature: undefined FUN_00764960(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f18b0 @ 0x7f18b0 | (global)
 * CALLEE: thunk_FUN_007675b5 @ 0x7675ee | (global)
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

void FUN_00764960(int param_1,undefined1 *param_2)

{
  undefined1 auStack_40 [64];
  
  if ((DAT_00c94c70 != 0) && ((*(uint *)(DAT_00c94c70 + 0xc) & 0x20000) != 0x20000)) {
    FUN_007f18b0(auStack_40,DAT_00c94c70,param_2);
    param_2 = auStack_40;
  }
  thunk_FUN_007675b5(param_1,param_2);
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
  return;
}

