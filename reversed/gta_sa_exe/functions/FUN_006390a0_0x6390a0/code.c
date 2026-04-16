/*
 * Decompiled function
 * Entry address: 0x6390a0
 * Signature: undefined FUN_006390a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00633360 @ 0x633360 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_006390a0(byte param_1)

{
  FUN_00633360();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

