/*
 * Decompiled function
 * Entry address: 0x68cf40
 * Signature: undefined FUN_0068cf40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0068b690 @ 0x68b690 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0068cf40(byte param_1)

{
  FUN_0068b690();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

