/*
 * Decompiled function
 * Entry address: 0x64b930
 * Signature: undefined FUN_0064b930(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00647170 @ 0x647170 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0064b930(byte param_1)

{
  FUN_00647170();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

