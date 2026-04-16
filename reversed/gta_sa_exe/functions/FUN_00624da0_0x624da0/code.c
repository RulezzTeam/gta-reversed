/*
 * Decompiled function
 * Entry address: 0x624da0
 * Signature: undefined FUN_00624da0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061df30 @ 0x61df30 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00624da0(byte param_1)

{
  FUN_0061df30();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

