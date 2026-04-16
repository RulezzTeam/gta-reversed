/*
 * Decompiled function
 * Entry address: 0x657200
 * Signature: undefined FUN_00657200(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006550d0 @ 0x6550d0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00657200(byte param_1)

{
  FUN_006550d0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

