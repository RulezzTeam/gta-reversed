/*
 * Decompiled function
 * Entry address: 0x697ef0
 * Signature: undefined FUN_00697ef0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00697330 @ 0x697330 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00697ef0(byte param_1)

{
  FUN_00697330();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

