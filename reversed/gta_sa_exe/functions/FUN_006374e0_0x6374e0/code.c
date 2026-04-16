/*
 * Decompiled function
 * Entry address: 0x6374e0
 * Signature: undefined FUN_006374e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0062f6d0 @ 0x62f6d0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_006374e0(byte param_1)

{
  FUN_0062f6d0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

