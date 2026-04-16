/*
 * Decompiled function
 * Entry address: 0x66d6d0
 * Signature: undefined FUN_0066d6d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00667a00 @ 0x667a00 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0066d6d0(byte param_1)

{
  FUN_00667a00();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

