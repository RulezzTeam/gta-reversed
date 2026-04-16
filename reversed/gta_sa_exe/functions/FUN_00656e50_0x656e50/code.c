/*
 * Decompiled function
 * Entry address: 0x656e50
 * Signature: undefined FUN_00656e50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00654950 @ 0x654950 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00656e50(byte param_1)

{
  FUN_00654950();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

