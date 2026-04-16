/*
 * Decompiled function
 * Entry address: 0x46f670
 * Signature: undefined FUN_0046f670(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0046f690 @ 0x46f690 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0046f670(byte param_1)

{
  FUN_0046f690();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

