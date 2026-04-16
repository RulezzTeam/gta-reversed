/*
 * Decompiled function
 * Entry address: 0x6375b0
 * Signature: undefined FUN_006375b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0062fc70 @ 0x62fc70 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_006375b0(byte param_1)

{
  FUN_0062fc70();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

