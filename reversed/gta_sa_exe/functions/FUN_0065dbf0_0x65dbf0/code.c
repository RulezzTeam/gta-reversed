/*
 * Decompiled function
 * Entry address: 0x65dbf0
 * Signature: undefined FUN_0065dbf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0065dc10 @ 0x65dc10 | (global)
 * CALLEE: FUN_004b5630 @ 0x4b5630 | (global)
 * TYPE: byte | byte
 */

void FUN_0065dbf0(byte param_1)

{
  FUN_0065dc10();
  if ((param_1 & 1) != 0) {
    FUN_004b5630();
  }
  return;
}

