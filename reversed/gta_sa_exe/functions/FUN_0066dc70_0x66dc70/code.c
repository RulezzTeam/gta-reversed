/*
 * Decompiled function
 * Entry address: 0x66dc70
 * Signature: undefined FUN_0066dc70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00668630 @ 0x668630 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0066dc70(byte param_1)

{
  FUN_00668630();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

