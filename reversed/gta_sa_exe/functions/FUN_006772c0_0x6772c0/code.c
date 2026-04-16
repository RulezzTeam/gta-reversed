/*
 * Decompiled function
 * Entry address: 0x6772c0
 * Signature: undefined FUN_006772c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00675e90 @ 0x675e90 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_006772c0(byte param_1)

{
  FUN_00675e90();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

