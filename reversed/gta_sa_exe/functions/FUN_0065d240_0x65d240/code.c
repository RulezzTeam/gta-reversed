/*
 * Decompiled function
 * Entry address: 0x65d240
 * Signature: undefined FUN_0065d240(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0065b9d0 @ 0x65b9d0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0065d240(byte param_1)

{
  FUN_0065b9d0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

