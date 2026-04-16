/*
 * Decompiled function
 * Entry address: 0x676480
 * Signature: undefined FUN_00676480(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00675460 @ 0x675460 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00676480(byte param_1)

{
  FUN_00675460();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

