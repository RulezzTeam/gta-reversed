/*
 * Decompiled function
 * Entry address: 0x66f650
 * Signature: undefined FUN_0066f650(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0066f670 @ 0x66f670 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0066f650(byte param_1)

{
  FUN_0066f670();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

