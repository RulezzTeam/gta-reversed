/*
 * Decompiled function
 * Entry address: 0x638ac0
 * Signature: undefined FUN_00638ac0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006331e0 @ 0x6331e0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00638ac0(byte param_1)

{
  FUN_006331e0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

