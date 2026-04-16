/*
 * Decompiled function
 * Entry address: 0x64cd80
 * Signature: undefined FUN_0064cd80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00649100 @ 0x649100 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0064cd80(byte param_1)

{
  FUN_00649100();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

