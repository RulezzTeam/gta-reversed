/*
 * Decompiled function
 * Entry address: 0x655ee0
 * Signature: undefined FUN_00655ee0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00653350 @ 0x653350 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00655ee0(byte param_1)

{
  FUN_00653350();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

