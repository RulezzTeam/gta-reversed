/*
 * Decompiled function
 * Entry address: 0x148dc8b
 * Signature: undefined FUN_0148dc8b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0148dca7 @ 0x148dca7 | (global)
 * CALLEE: _free @ 0x148de8e | (global)
 * TYPE: byte | byte
 * TYPE: void * | void
 */

void FUN_0148dc8b(byte param_1)

{
  void *in_ECX;
  
  FUN_0148dca7();
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return;
}

