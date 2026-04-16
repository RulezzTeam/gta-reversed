/*
 * Decompiled function
 * Entry address: 0x68b0e0
 * Signature: undefined FUN_0068b0e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00688a00 @ 0x688a00 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0068b0e0(byte param_1)

{
  FUN_00688a00();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

