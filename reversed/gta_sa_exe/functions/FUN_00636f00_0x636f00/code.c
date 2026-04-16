/*
 * Decompiled function
 * Entry address: 0x636f00
 * Signature: undefined FUN_00636f00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00633a90 @ 0x633a90 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00636f00(byte param_1)

{
  FUN_00633a90();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

