/*
 * Decompiled function
 * Entry address: 0x5fef20
 * Signature: undefined FUN_005fef20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005fee80 @ 0x5fee80 | (global)
 * CALLEE: FUN_004b5630 @ 0x4b5630 | (global)
 * TYPE: byte | byte
 */

void FUN_005fef20(byte param_1)

{
  FUN_005fee80();
  if ((param_1 & 1) != 0) {
    FUN_004b5630();
  }
  return;
}

