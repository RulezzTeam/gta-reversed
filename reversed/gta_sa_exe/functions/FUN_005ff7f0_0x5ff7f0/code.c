/*
 * Decompiled function
 * Entry address: 0x5ff7f0
 * Signature: undefined FUN_005ff7f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005ff760 @ 0x5ff760 | (global)
 * CALLEE: FUN_004b5630 @ 0x4b5630 | (global)
 * TYPE: byte | byte
 */

void FUN_005ff7f0(byte param_1)

{
  FUN_005ff760();
  if ((param_1 & 1) != 0) {
    FUN_004b5630();
  }
  return;
}

