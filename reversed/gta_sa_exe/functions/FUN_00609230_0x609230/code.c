/*
 * Decompiled function
 * Entry address: 0x609230
 * Signature: undefined FUN_00609230(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00609140 @ 0x609140 | (global)
 * CALLEE: FUN_004b5630 @ 0x4b5630 | (global)
 * TYPE: byte | byte
 */

void FUN_00609230(byte param_1)

{
  FUN_00609140();
  if ((param_1 & 1) != 0) {
    FUN_004b5630();
  }
  return;
}

