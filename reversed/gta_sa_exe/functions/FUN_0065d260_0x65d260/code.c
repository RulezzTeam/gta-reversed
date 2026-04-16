/*
 * Decompiled function
 * Entry address: 0x65d260
 * Signature: undefined FUN_0065d260(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0065bdb0 @ 0x65bdb0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0065d260(byte param_1)

{
  FUN_0065bdb0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

