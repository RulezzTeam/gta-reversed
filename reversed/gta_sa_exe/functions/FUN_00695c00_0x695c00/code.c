/*
 * Decompiled function
 * Entry address: 0x695c00
 * Signature: undefined FUN_00695c00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00694c10 @ 0x694c10 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00695c00(byte param_1)

{
  FUN_00694c10();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

