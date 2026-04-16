/*
 * Decompiled function
 * Entry address: 0x655fe0
 * Signature: undefined FUN_00655fe0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00653740 @ 0x653740 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00655fe0(byte param_1)

{
  FUN_00653740();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

