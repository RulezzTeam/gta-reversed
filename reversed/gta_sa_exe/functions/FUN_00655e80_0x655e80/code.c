/*
 * Decompiled function
 * Entry address: 0x655e80
 * Signature: undefined FUN_00655e80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006531d0 @ 0x6531d0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00655e80(byte param_1)

{
  FUN_006531d0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

