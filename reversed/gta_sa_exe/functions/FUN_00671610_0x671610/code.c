/*
 * Decompiled function
 * Entry address: 0x671610
 * Signature: undefined FUN_00671610(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0066e050 @ 0x66e050 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00671610(byte param_1)

{
  FUN_0066e050();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

