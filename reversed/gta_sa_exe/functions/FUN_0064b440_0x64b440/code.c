/*
 * Decompiled function
 * Entry address: 0x64b440
 * Signature: undefined FUN_0064b440(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00646a00 @ 0x646a00 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0064b440(byte param_1)

{
  FUN_00646a00();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

