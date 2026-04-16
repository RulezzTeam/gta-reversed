/*
 * Decompiled function
 * Entry address: 0x5fee20
 * Signature: undefined FUN_005fee20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005fed80 @ 0x5fed80 | (global)
 * CALLEE: FUN_004b5630 @ 0x4b5630 | (global)
 * TYPE: byte | byte
 */

void FUN_005fee20(byte param_1)

{
  FUN_005fed80();
  if ((param_1 & 1) != 0) {
    FUN_004b5630();
  }
  return;
}

