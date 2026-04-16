/*
 * Decompiled function
 * Entry address: 0x148ed34
 * Signature: undefined FUN_0148ed34(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0148ed1f @ 0x148ed1f | (global)
 * CALLEE: _free @ 0x148de8e | (global)
 * TYPE: byte | byte
 * TYPE: void * | void
 */

void FUN_0148ed34(byte param_1)

{
  void *in_ECX;
  
  FUN_0148ed1f();
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return;
}

