/*
 * Decompiled function
 * Entry address: 0x6563b0
 * Signature: undefined FUN_006563b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00653c90 @ 0x653c90 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_006563b0(byte param_1)

{
  FUN_00653c90();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

