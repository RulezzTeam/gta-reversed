/*
 * Decompiled function
 * Entry address: 0x638570
 * Signature: undefined FUN_00638570(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00632270 @ 0x632270 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00638570(byte param_1)

{
  FUN_00632270();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

