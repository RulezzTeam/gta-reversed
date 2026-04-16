/*
 * Decompiled function
 * Entry address: 0x65d2c0
 * Signature: undefined FUN_0065d2c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0065cd10 @ 0x65cd10 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0065d2c0(byte param_1)

{
  FUN_0065cd10();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

