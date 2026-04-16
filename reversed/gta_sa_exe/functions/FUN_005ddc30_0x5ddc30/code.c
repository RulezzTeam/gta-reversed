/*
 * Decompiled function
 * Entry address: 0x5ddc30
 * Signature: undefined FUN_005ddc30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005ddbe0 @ 0x5ddbe0 | (global)
 * CALLEE: FUN_005e4760 @ 0x5e4760 | (global)
 * TYPE: byte | byte
 */

void FUN_005ddc30(byte param_1)

{
  FUN_005ddbe0();
  if ((param_1 & 1) != 0) {
    FUN_005e4760();
  }
  return;
}

