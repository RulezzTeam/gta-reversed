/*
 * Decompiled function
 * Entry address: 0x661f10
 * Signature: undefined FUN_00661f10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00661f30 @ 0x661f30 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00661f10(byte param_1)

{
  FUN_00661f30();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

