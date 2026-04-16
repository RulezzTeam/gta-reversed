/*
 * Decompiled function
 * Entry address: 0x6560c0
 * Signature: undefined FUN_006560c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00653a30 @ 0x653a30 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_006560c0(byte param_1)

{
  FUN_00653a30();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

