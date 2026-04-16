/*
 * Decompiled function
 * Entry address: 0x66cb90
 * Signature: undefined FUN_0066cb90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0066cbb0 @ 0x66cbb0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0066cb90(byte param_1)

{
  FUN_0066cbb0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

