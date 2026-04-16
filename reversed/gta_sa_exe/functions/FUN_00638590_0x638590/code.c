/*
 * Decompiled function
 * Entry address: 0x638590
 * Signature: undefined FUN_00638590(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00632630 @ 0x632630 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00638590(byte param_1)

{
  FUN_00632630();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

