/*
 * Decompiled function
 * Entry address: 0x5ff660
 * Signature: undefined FUN_005ff660(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005ff5e0 @ 0x5ff5e0 | (global)
 * CALLEE: FUN_004b5630 @ 0x4b5630 | (global)
 * TYPE: byte | byte
 */

void FUN_005ff660(byte param_1)

{
  FUN_005ff5e0();
  if ((param_1 & 1) != 0) {
    FUN_004b5630();
  }
  return;
}

