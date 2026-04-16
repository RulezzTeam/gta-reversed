/*
 * Decompiled function
 * Entry address: 0x66ba70
 * Signature: undefined FUN_0066ba70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006677a0 @ 0x6677a0 | (global)
 * CALLEE: thunk_FUN_0156a220 @ 0x41b820 | (global)
 * TYPE: byte | byte
 */

void FUN_0066ba70(byte param_1)

{
  FUN_006677a0();
  if ((param_1 & 1) != 0) {
    thunk_FUN_0156a220();
  }
  return;
}

