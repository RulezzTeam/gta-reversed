/*
 * Decompiled function
 * Entry address: 0x6644e0
 * Signature: undefined FUN_006644e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00660ee0 @ 0x660ee0 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_006644e0(byte param_1)

{
  FUN_00660ee0();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

