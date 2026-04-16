/*
 * Decompiled function
 * Entry address: 0x46aef0
 * Signature: undefined FUN_0046aef0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0061a3a0 @ 0x46af10 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0046aef0(byte param_1)

{
  thunk_FUN_0061a3a0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

