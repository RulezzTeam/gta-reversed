/*
 * Decompiled function
 * Entry address: 0x636910
 * Signature: undefined FUN_00636910(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00636930 @ 0x636930 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00636910(byte param_1)

{
  FUN_00636930();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

