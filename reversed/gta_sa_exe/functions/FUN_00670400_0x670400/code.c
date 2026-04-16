/*
 * Decompiled function
 * Entry address: 0x670400
 * Signature: undefined FUN_00670400(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0066b6a0 @ 0x66b6a0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00670400(byte param_1)

{
  FUN_0066b6a0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

