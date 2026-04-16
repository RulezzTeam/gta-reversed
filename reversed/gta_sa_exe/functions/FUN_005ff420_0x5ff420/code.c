/*
 * Decompiled function
 * Entry address: 0x5ff420
 * Signature: undefined FUN_005ff420(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005ff3a0 @ 0x5ff3a0 | (global)
 * CALLEE: FUN_004b5630 @ 0x4b5630 | (global)
 * TYPE: byte | byte
 */

void FUN_005ff420(byte param_1)

{
  FUN_005ff3a0();
  if ((param_1 & 1) != 0) {
    FUN_004b5630();
  }
  return;
}

