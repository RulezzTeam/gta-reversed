/*
 * Decompiled function
 * Entry address: 0x64ce80
 * Signature: undefined FUN_0064ce80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00649280 @ 0x649280 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0064ce80(byte param_1)

{
  FUN_00649280();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

