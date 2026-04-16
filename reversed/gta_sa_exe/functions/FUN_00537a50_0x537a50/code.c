/*
 * Decompiled function
 * Entry address: 0x537a50
 * Signature: undefined FUN_00537a50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00535e90 @ 0x537a70 | (global)
 * CALLEE: thunk_FUN_0156c060 @ 0x4040a0 | (global)
 * TYPE: byte | byte
 */

void FUN_00537a50(byte param_1)

{
  thunk_FUN_00535e90();
  if ((param_1 & 1) != 0) {
    thunk_FUN_0156c060();
  }
  return;
}

