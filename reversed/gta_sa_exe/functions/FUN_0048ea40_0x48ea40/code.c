/*
 * Decompiled function
 * Entry address: 0x48ea40
 * Signature: undefined FUN_0048ea40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0061a6f0 @ 0x48ea60 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0048ea40(byte param_1)

{
  thunk_FUN_0061a6f0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

