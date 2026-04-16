/*
 * Decompiled function
 * Entry address: 0x684fc0
 * Signature: undefined FUN_00684fc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00684320 @ 0x684320 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00684fc0(byte param_1)

{
  FUN_00684320();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

