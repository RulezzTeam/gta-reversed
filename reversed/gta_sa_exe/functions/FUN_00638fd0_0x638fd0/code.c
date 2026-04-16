/*
 * Decompiled function
 * Entry address: 0x638fd0
 * Signature: undefined FUN_00638fd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00633300 @ 0x633300 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00638fd0(byte param_1)

{
  FUN_00633300();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

