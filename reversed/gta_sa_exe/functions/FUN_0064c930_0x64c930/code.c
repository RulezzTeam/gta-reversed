/*
 * Decompiled function
 * Entry address: 0x64c930
 * Signature: undefined FUN_0064c930(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00648690 @ 0x648690 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0064c930(byte param_1)

{
  FUN_00648690();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

