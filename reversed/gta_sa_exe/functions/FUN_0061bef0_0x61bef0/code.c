/*
 * Decompiled function
 * Entry address: 0x61bef0
 * Signature: undefined FUN_0061bef0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0061a6f0 @ 0x61bf10 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0061bef0(byte param_1)

{
  thunk_FUN_0061a6f0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

