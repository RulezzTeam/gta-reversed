/*
 * Decompiled function
 * Entry address: 0x66db60
 * Signature: undefined FUN_0066db60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00667e70 @ 0x667e70 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0066db60(byte param_1)

{
  FUN_00667e70();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

