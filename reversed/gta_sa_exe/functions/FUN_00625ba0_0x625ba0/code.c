/*
 * Decompiled function
 * Entry address: 0x625ba0
 * Signature: undefined FUN_00625ba0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061fe70 @ 0x61fe70 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00625ba0(byte param_1)

{
  FUN_0061fe70();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

