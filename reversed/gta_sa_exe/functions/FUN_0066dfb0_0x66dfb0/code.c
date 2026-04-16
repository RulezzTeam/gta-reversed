/*
 * Decompiled function
 * Entry address: 0x66dfb0
 * Signature: undefined FUN_0066dfb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00668d40 @ 0x668d40 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0066dfb0(byte param_1)

{
  FUN_00668d40();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

