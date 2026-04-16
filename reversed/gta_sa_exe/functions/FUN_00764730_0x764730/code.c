/*
 * Decompiled function
 * Entry address: 0x764730
 * Signature: undefined FUN_00764730(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_007676ba @ 0x7676c7 | (global)
 * CALLEE: thunk_FUN_007675b5 @ 0x7675ee | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_00764730(undefined4 param_1)

{
  if (DAT_00c94c70 != 0) {
    thunk_FUN_007676ba(param_1,&DAT_008d7390);
    return;
  }
  thunk_FUN_007675b5(param_1,&DAT_00c9bc80);
  return;
}

