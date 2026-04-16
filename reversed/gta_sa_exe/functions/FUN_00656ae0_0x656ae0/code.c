/*
 * Decompiled function
 * Entry address: 0x656ae0
 * Signature: undefined FUN_00656ae0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00653f30 @ 0x653f30 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00656ae0(byte param_1)

{
  FUN_00653f30();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

