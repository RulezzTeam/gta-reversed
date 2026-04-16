/*
 * Decompiled function
 * Entry address: 0x64cc40
 * Signature: undefined FUN_0064cc40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00648de0 @ 0x648de0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0064cc40(byte param_1)

{
  FUN_00648de0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

