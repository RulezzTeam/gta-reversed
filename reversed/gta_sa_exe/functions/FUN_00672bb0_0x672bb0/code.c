/*
 * Decompiled function
 * Entry address: 0x672bb0
 * Signature: undefined FUN_00672bb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006709f0 @ 0x6709f0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00672bb0(byte param_1)

{
  FUN_006709f0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

