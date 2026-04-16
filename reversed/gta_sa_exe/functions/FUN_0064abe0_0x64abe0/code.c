/*
 * Decompiled function
 * Entry address: 0x64abe0
 * Signature: undefined FUN_0064abe0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00645be0 @ 0x645be0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0064abe0(byte param_1)

{
  FUN_00645be0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

