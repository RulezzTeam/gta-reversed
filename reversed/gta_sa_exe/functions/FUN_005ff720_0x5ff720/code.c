/*
 * Decompiled function
 * Entry address: 0x5ff720
 * Signature: undefined FUN_005ff720(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005ff6a0 @ 0x5ff6a0 | (global)
 * CALLEE: FUN_004b5630 @ 0x4b5630 | (global)
 * TYPE: byte | byte
 */

void FUN_005ff720(byte param_1)

{
  FUN_005ff6a0();
  if ((param_1 & 1) != 0) {
    FUN_004b5630();
  }
  return;
}

