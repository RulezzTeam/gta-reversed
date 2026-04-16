/*
 * Decompiled function
 * Entry address: 0x5f6300
 * Signature: undefined FUN_005f6300(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f6200 @ 0x5f6200 | (global)
 * CALLEE: FUN_004b5630 @ 0x4b5630 | (global)
 * TYPE: byte | byte
 */

void FUN_005f6300(byte param_1)

{
  FUN_005f6200();
  if ((param_1 & 1) != 0) {
    FUN_004b5630();
  }
  return;
}

