/*
 * Decompiled function
 * Entry address: 0x64c060
 * Signature: undefined FUN_0064c060(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006482c0 @ 0x6482c0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0064c060(byte param_1)

{
  FUN_006482c0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

