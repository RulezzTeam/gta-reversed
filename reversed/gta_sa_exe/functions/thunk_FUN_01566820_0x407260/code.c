/*
 * Decompiled function
 * Entry address: 0x407260
 * Signature: undefined thunk_FUN_01566820(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 */

undefined4 * thunk_FUN_01566820(uint param_1,uint param_2)

{
  param_1 = ((int)param_1 < 1) - 1 & param_1;
  if (0x76 < (int)param_1) {
    param_1 = 0x77;
  }
  param_2 = param_2 & ((int)param_2 < 1) - 1;
  if (0x76 < (int)param_2) {
    param_2 = 0x77;
  }
  return &DAT_00b7d0b8 + (param_2 * 0x78 + param_1) * 2;
}

