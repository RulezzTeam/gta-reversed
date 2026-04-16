/*
 * Decompiled function
 * Entry address: 0x5feff0
 * Signature: undefined FUN_005feff0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005fef70 @ 0x5fef70 | (global)
 * CALLEE: FUN_004b5630 @ 0x4b5630 | (global)
 * TYPE: byte | byte
 */

void FUN_005feff0(byte param_1)

{
  FUN_005fef70();
  if ((param_1 & 1) != 0) {
    FUN_004b5630();
  }
  return;
}

