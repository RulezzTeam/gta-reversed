/*
 * Decompiled function
 * Entry address: 0x684780
 * Signature: undefined FUN_00684780(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006833d0 @ 0x6833d0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00684780(byte param_1)

{
  FUN_006833d0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

