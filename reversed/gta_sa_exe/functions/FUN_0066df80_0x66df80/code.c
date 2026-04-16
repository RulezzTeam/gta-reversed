/*
 * Decompiled function
 * Entry address: 0x66df80
 * Signature: undefined FUN_0066df80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00668870 @ 0x66dfa0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0066df80(byte param_1)

{
  thunk_FUN_00668870();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

