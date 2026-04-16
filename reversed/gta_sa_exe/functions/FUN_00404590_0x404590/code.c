/*
 * Decompiled function
 * Entry address: 0x404590
 * Signature: undefined FUN_00404590(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00552520 @ 0x552520 | (global)
 * CALLEE: FUN_00552c90 @ 0x552c90 | (global)
 * TYPE: byte | byte
 */

void FUN_00404590(byte param_1)

{
  FUN_00552520();
  if ((param_1 & 1) != 0) {
    FUN_00552c90();
  }
  return;
}

