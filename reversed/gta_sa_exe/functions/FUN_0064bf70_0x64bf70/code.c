/*
 * Decompiled function
 * Entry address: 0x64bf70
 * Signature: undefined FUN_0064bf70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00647950 @ 0x647950 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0064bf70(byte param_1)

{
  FUN_00647950();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

