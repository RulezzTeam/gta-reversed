/*
 * Decompiled function
 * Entry address: 0x642250
 * Signature: undefined FUN_00642250(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0063bbd0 @ 0x63bbd0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00642250(byte param_1)

{
  FUN_0063bbd0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

