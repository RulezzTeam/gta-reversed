/*
 * Decompiled function
 * Entry address: 0x664a80
 * Signature: undefined FUN_00664a80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00661720 @ 0x661720 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00664a80(byte param_1)

{
  FUN_00661720();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

