/*
 * Decompiled function
 * Entry address: 0x4748d0
 * Signature: undefined FUN_004748d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0061a3a0 @ 0x4748f0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_004748d0(byte param_1)

{
  thunk_FUN_0061a3a0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

