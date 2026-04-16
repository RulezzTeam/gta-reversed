/*
 * Decompiled function
 * Entry address: 0x64cd60
 * Signature: undefined FUN_0064cd60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00648fc0 @ 0x648fc0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0064cd60(byte param_1)

{
  FUN_00648fc0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

