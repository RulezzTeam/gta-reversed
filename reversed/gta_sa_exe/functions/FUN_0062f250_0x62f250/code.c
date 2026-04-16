/*
 * Decompiled function
 * Entry address: 0x62f250
 * Signature: undefined FUN_0062f250(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0062f270 @ 0x62f270 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0062f250(byte param_1)

{
  FUN_0062f270();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

