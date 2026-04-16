/*
 * Decompiled function
 * Entry address: 0x639e20
 * Signature: undefined FUN_00639e20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006389f0 @ 0x6389f0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00639e20(byte param_1)

{
  FUN_006389f0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

