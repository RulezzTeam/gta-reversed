/*
 * Decompiled function
 * Entry address: 0x6801d0
 * Signature: undefined FUN_006801d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0067e600 @ 0x67e600 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_006801d0(byte param_1)

{
  FUN_0067e600();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

