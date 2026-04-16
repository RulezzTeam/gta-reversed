/*
 * Decompiled function
 * Entry address: 0x68b0c0
 * Signature: undefined FUN_0068b0c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006857d0 @ 0x6857d0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0068b0c0(byte param_1)

{
  FUN_006857d0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

