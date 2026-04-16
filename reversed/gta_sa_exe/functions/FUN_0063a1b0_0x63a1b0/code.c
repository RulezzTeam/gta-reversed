/*
 * Decompiled function
 * Entry address: 0x63a1b0
 * Signature: undefined FUN_0063a1b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0063a1d0 @ 0x63a1d0 | (global)
 * CALLEE: FUN_004b5630 @ 0x4b5630 | (global)
 * TYPE: byte | byte
 */

void FUN_0063a1b0(byte param_1)

{
  FUN_0063a1d0();
  if ((param_1 & 1) != 0) {
    FUN_004b5630();
  }
  return;
}

