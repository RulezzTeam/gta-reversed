/*
 * Decompiled function
 * Entry address: 0x492ef0
 * Signature: undefined FUN_00492ef0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00492f10 @ 0x492f10 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00492ef0(byte param_1)

{
  FUN_00492f10();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

