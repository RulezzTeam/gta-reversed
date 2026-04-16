/*
 * Decompiled function
 * Entry address: 0x67d550
 * Signature: undefined FUN_0067d550(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006790b0 @ 0x6790b0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0067d550(byte param_1)

{
  FUN_006790b0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

