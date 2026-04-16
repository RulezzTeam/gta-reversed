/*
 * Decompiled function
 * Entry address: 0x67d960
 * Signature: undefined FUN_0067d960(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0067a060 @ 0x67a060 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0067d960(byte param_1)

{
  FUN_0067a060();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

