/*
 * Decompiled function
 * Entry address: 0x626a80
 * Signature: undefined FUN_00626a80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00620ff0 @ 0x620ff0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00626a80(byte param_1)

{
  FUN_00620ff0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

