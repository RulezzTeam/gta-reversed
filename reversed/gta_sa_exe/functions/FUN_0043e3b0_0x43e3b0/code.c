/*
 * Decompiled function
 * Entry address: 0x43e3b0
 * Signature: undefined FUN_0043e3b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0043e3d0 @ 0x43e3d0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0043e3b0(byte param_1)

{
  FUN_0043e3d0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

