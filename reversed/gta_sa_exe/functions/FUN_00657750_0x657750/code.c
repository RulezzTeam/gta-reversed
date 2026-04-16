/*
 * Decompiled function
 * Entry address: 0x657750
 * Signature: undefined FUN_00657750(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00655370 @ 0x655370 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00657750(byte param_1)

{
  FUN_00655370();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

