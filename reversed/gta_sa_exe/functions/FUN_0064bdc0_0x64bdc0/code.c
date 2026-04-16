/*
 * Decompiled function
 * Entry address: 0x64bdc0
 * Signature: undefined FUN_0064bdc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00647260 @ 0x647260 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0064bdc0(byte param_1)

{
  FUN_00647260();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

