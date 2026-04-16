/*
 * Decompiled function
 * Entry address: 0x61c0d0
 * Signature: undefined FUN_0061c0d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061bdf0 @ 0x61bdf0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0061c0d0(byte param_1)

{
  FUN_0061bdf0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

