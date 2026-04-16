/*
 * Decompiled function
 * Entry address: 0x64d290
 * Signature: undefined FUN_0064d290(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0064a580 @ 0x64a580 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0064d290(byte param_1)

{
  FUN_0064a580();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

