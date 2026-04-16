/*
 * Decompiled function
 * Entry address: 0x638020
 * Signature: undefined FUN_00638020(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00631da0 @ 0x631da0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00638020(byte param_1)

{
  FUN_00631da0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

