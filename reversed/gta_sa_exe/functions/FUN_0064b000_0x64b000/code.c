/*
 * Decompiled function
 * Entry address: 0x64b000
 * Signature: undefined FUN_0064b000(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00646570 @ 0x646570 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_0064b000(byte param_1)

{
  FUN_00646570();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

