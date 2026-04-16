/*
 * Decompiled function
 * Entry address: 0x61c390
 * Signature: undefined FUN_0061c390(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061c310 @ 0x61c310 | (global)
 * CALLEE: FUN_004b5630 @ 0x4b5630 | (global)
 * TYPE: byte | byte
 */

void FUN_0061c390(byte param_1)

{
  FUN_0061c310();
  if ((param_1 & 1) != 0) {
    FUN_004b5630();
  }
  return;
}

