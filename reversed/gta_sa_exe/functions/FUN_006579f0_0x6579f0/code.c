/*
 * Decompiled function
 * Entry address: 0x6579f0
 * Signature: undefined FUN_006579f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00655780 @ 0x655780 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_006579f0(byte param_1)

{
  FUN_00655780();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

