/*
 * Decompiled function
 * Entry address: 0x4b83a0
 * Signature: undefined FUN_004b83a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004b83c0 @ 0x4b83c0 | (global)
 * CALLEE: FUN_004b5630 @ 0x4b5630 | (global)
 * TYPE: byte | byte
 */

void FUN_004b83a0(byte param_1)

{
  FUN_004b83c0();
  if ((param_1 & 1) != 0) {
    FUN_004b5630();
  }
  return;
}

