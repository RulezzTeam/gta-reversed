/*
 * Decompiled function
 * Entry address: 0x6908c0
 * Signature: undefined FUN_006908c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0068d880 @ 0x68d880 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_006908c0(byte param_1)

{
  FUN_0068d880();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

