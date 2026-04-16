/*
 * Decompiled function
 * Entry address: 0x695bc0
 * Signature: undefined FUN_00695bc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00694a40 @ 0x694a40 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00695bc0(byte param_1)

{
  FUN_00694a40();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

