/*
 * Decompiled function
 * Entry address: 0x643a40
 * Signature: undefined FUN_00643a40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0063dfa0 @ 0x63dfa0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00643a40(byte param_1)

{
  FUN_0063dfa0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

