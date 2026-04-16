/*
 * Decompiled function
 * Entry address: 0x638180
 * Signature: undefined FUN_00638180(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00632050 @ 0x632050 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00638180(byte param_1)

{
  FUN_00632050();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

