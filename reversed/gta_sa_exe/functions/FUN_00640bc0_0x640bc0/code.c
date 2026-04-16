/*
 * Decompiled function
 * Entry address: 0x640bc0
 * Signature: undefined FUN_00640bc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0063b4a0 @ 0x63b4a0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00640bc0(byte param_1)

{
  FUN_0063b4a0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

