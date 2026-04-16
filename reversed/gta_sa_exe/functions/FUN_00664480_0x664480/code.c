/*
 * Decompiled function
 * Entry address: 0x664480
 * Signature: undefined FUN_00664480(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00660310 @ 0x660310 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00664480(byte param_1)

{
  FUN_00660310();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

