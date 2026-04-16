/*
 * Decompiled function
 * Entry address: 0x5ff0b0
 * Signature: undefined FUN_005ff0b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005ff030 @ 0x5ff030 | (global)
 * CALLEE: FUN_004b5630 @ 0x4b5630 | (global)
 * TYPE: byte | byte
 */

void FUN_005ff0b0(byte param_1)

{
  FUN_005ff030();
  if ((param_1 & 1) != 0) {
    FUN_004b5630();
  }
  return;
}

