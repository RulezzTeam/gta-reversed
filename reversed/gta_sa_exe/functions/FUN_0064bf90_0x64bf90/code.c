/*
 * Decompiled function
 * Entry address: 0x64bf90
 * Signature: undefined FUN_0064bf90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00648070 @ 0x648070 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0064bf90(byte param_1)

{
  FUN_00648070();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

