/*
 * Decompiled function
 * Entry address: 0x48e320
 * Signature: undefined FUN_0048e320(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0048e220 @ 0x48e220 | (global)
 * CALLEE: FUN_004b5630 @ 0x4b5630 | (global)
 * TYPE: byte | byte
 */

void FUN_0048e320(byte param_1)

{
  FUN_0048e220();
  if ((param_1 & 1) != 0) {
    FUN_004b5630();
  }
  return;
}

