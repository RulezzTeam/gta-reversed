/*
 * Decompiled function
 * Entry address: 0x6396a0
 * Signature: undefined FUN_006396a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00635100 @ 0x635100 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_006396a0(byte param_1)

{
  FUN_00635100();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

