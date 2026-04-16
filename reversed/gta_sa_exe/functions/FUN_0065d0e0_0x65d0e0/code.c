/*
 * Decompiled function
 * Entry address: 0x65d0e0
 * Signature: undefined FUN_0065d0e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0065b410 @ 0x65b410 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0065d0e0(byte param_1)

{
  FUN_0065b410();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

