/*
 * Decompiled function
 * Entry address: 0x659e70
 * Signature: undefined FUN_00659e70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00658ae0 @ 0x658ae0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00659e70(byte param_1)

{
  FUN_00658ae0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

