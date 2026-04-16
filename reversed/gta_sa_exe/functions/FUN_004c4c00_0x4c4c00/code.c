/*
 * Decompiled function
 * Entry address: 0x4c4c00
 * Signature: undefined FUN_004c4c00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0040f700 @ 0x40f700 | (global)
 * CALLEE: thunk_FUN_01570190 @ 0x40fc40 | (global)
 * TYPE: byte | byte
 */

void FUN_004c4c00(byte param_1)

{
  FUN_0040f700();
  if ((param_1 & 1) != 0) {
    thunk_FUN_01570190();
  }
  return;
}

