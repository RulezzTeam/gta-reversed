/*
 * Decompiled function
 * Entry address: 0x64d200
 * Signature: undefined FUN_0064d200(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006496a0 @ 0x6496a0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0064d200(byte param_1)

{
  FUN_006496a0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

