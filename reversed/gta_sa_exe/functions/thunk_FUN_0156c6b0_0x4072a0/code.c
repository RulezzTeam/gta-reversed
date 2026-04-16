/*
 * Decompiled function
 * Entry address: 0x4072a0
 * Signature: undefined thunk_FUN_0156c6b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 */

undefined4 * thunk_FUN_0156c6b0(uint param_1,uint param_2)

{
  return &DAT_00b992b8 + ((param_2 & 0xf) * 0x10 + (param_1 & 0xf)) * 3;
}

