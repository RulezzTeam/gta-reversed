/*
 * Decompiled function
 * Entry address: 0x655e30
 * Signature: undefined FUN_00655e30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00653090 @ 0x653090 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00655e30(byte param_1)

{
  FUN_00653090();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

