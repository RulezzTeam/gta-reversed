/*
 * Decompiled function
 * Entry address: 0x5ff170
 * Signature: undefined FUN_005ff170(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005ff0f0 @ 0x5ff0f0 | (global)
 * CALLEE: FUN_004b5630 @ 0x4b5630 | (global)
 * TYPE: byte | byte
 */

void FUN_005ff170(byte param_1)

{
  FUN_005ff0f0();
  if ((param_1 & 1) != 0) {
    FUN_004b5630();
  }
  return;
}

