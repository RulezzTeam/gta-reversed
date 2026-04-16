/*
 * Decompiled function
 * Entry address: 0x638920
 * Signature: undefined FUN_00638920(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00632930 @ 0x632930 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00638920(byte param_1)

{
  FUN_00632930();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

