/*
 * Decompiled function
 * Entry address: 0x639680
 * Signature: undefined FUN_00639680(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00634f20 @ 0x634f20 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00639680(byte param_1)

{
  FUN_00634f20();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

