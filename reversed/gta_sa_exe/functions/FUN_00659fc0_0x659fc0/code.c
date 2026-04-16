/*
 * Decompiled function
 * Entry address: 0x659fc0
 * Signature: undefined FUN_00659fc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00658c30 @ 0x658c30 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00659fc0(byte param_1)

{
  FUN_00658c30();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

