/*
 * Decompiled function
 * Entry address: 0x68f9f0
 * Signature: undefined FUN_0068f9f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0068c8c0 @ 0x68c8c0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0068f9f0(byte param_1)

{
  FUN_0068c8c0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

