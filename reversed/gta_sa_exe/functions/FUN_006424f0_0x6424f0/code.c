/*
 * Decompiled function
 * Entry address: 0x6424f0
 * Signature: undefined FUN_006424f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0063c2c0 @ 0x63c2c0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_006424f0(byte param_1)

{
  FUN_0063c2c0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

