/*
 * Decompiled function
 * Entry address: 0x625c00
 * Signature: undefined FUN_00625c00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00620b90 @ 0x620b90 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00625c00(byte param_1)

{
  FUN_00620b90();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

