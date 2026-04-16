/*
 * Decompiled function
 * Entry address: 0x6935f0
 * Signature: undefined FUN_006935f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00691a50 @ 0x691a50 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_006935f0(byte param_1)

{
  FUN_00691a50();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

