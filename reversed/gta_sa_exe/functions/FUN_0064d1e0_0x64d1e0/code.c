/*
 * Decompiled function
 * Entry address: 0x64d1e0
 * Signature: undefined FUN_0064d1e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006494f0 @ 0x6494f0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0064d1e0(byte param_1)

{
  FUN_006494f0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

