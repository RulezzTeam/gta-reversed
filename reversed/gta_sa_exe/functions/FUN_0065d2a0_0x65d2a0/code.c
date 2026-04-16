/*
 * Decompiled function
 * Entry address: 0x65d2a0
 * Signature: undefined FUN_0065d2a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0065c9a0 @ 0x65c9a0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0065d2a0(byte param_1)

{
  FUN_0065c9a0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

