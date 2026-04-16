/*
 * Decompiled function
 * Entry address: 0x670830
 * Signature: undefined FUN_00670830(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0066b960 @ 0x66b960 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00670830(byte param_1)

{
  FUN_0066b960();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

