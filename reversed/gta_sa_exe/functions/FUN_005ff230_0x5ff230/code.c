/*
 * Decompiled function
 * Entry address: 0x5ff230
 * Signature: undefined FUN_005ff230(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005ff1b0 @ 0x5ff1b0 | (global)
 * CALLEE: FUN_004b5630 @ 0x4b5630 | (global)
 * TYPE: byte | byte
 */

void FUN_005ff230(byte param_1)

{
  FUN_005ff1b0();
  if ((param_1 & 1) != 0) {
    FUN_004b5630();
  }
  return;
}

