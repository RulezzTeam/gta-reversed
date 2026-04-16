/*
 * Decompiled function
 * Entry address: 0x148dc6f
 * Signature: undefined FUN_0148dc6f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0148dc52 @ 0x148dc52 | (global)
 * CALLEE: _free @ 0x148de8e | (global)
 * TYPE: byte | byte
 * TYPE: void * | void
 */

void FUN_0148dc6f(byte param_1)

{
  void *in_ECX;
  
  FUN_0148dc52();
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return;
}

