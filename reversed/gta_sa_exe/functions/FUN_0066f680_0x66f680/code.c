/*
 * Decompiled function
 * Entry address: 0x66f680
 * Signature: undefined FUN_0066f680(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0066a1d0 @ 0x66a1d0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0066f680(byte param_1)

{
  FUN_0066a1d0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

