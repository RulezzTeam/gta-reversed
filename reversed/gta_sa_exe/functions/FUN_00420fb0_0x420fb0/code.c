/*
 * Decompiled function
 * Entry address: 0x420fb0
 * Signature: undefined FUN_00420fb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00420f30 @ 0x420f30 | (global)
 * CALLEE: FUN_004b5630 @ 0x4b5630 | (global)
 * TYPE: byte | byte
 */

void FUN_00420fb0(byte param_1)

{
  FUN_00420f30();
  if ((param_1 & 1) != 0) {
    FUN_004b5630();
  }
  return;
}

