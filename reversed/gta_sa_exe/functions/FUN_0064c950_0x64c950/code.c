/*
 * Decompiled function
 * Entry address: 0x64c950
 * Signature: undefined FUN_0064c950(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00648c40 @ 0x648c40 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0064c950(byte param_1)

{
  FUN_00648c40();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

