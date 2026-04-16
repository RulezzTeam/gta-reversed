/*
 * Decompiled function
 * Entry address: 0x493870
 * Signature: undefined FUN_00493870(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01566130 @ 0x493890 | (global)
 * CALLEE: FUN_0061a5b0 @ 0x61a5b0 | (global)
 * TYPE: byte | byte
 */

void FUN_00493870(byte param_1)

{
  thunk_FUN_01566130();
  if ((param_1 & 1) != 0) {
    FUN_0061a5b0();
  }
  return;
}

