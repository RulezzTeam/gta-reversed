/*
 * Decompiled function
 * Entry address: 0x54eef0
 * Signature: undefined FUN_0054eef0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059b8b0 @ 0x59b8b0 | (global)
 * CALLEE: FUN_007f18a0 @ 0x7f18a0 | (global)
 * CALLEE: FUN_007edd60 @ 0x7edd60 | (global)
 * TYPE: int | int
 */

void FUN_0054eef0(int param_1,int param_2,undefined4 param_3,int param_4)

{
  FUN_0059b8b0(DAT_00b72920);
  FUN_007f18a0(DAT_00b72920);
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_007edd60(param_1,param_4,DAT_00b72920);
    param_1 = param_1 + 0xc;
    param_4 = param_4 + 0xc;
  }
  return;
}

