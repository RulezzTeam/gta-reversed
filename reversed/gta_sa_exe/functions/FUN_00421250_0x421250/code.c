/*
 * Decompiled function
 * Entry address: 0x421250
 * Signature: undefined FUN_00421250(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00421270 @ 0x421270 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00421250(byte param_1)

{
  FUN_00421270();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

