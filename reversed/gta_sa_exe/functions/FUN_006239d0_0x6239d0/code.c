/*
 * Decompiled function
 * Entry address: 0x6239d0
 * Signature: undefined FUN_006239d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0061c530 @ 0x61c530 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_006239d0(byte param_1)

{
  FUN_0061c530();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

