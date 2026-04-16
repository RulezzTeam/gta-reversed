/*
 * Decompiled function
 * Entry address: 0x66f4a0
 * Signature: undefined FUN_0066f4a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0040387c @ 0x669d20 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0066f4a0(byte param_1)

{
  thunk_FUN_0040387c();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

