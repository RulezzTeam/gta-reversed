/*
 * Decompiled function
 * Entry address: 0x628780
 * Signature: undefined FUN_00628780(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00621cb0 @ 0x621cb0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00628780(byte param_1)

{
  FUN_00621cb0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

