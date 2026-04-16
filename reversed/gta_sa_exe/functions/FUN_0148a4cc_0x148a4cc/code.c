/*
 * Decompiled function
 * Entry address: 0x148a4cc
 * Signature: undefined FUN_0148a4cc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0148a4fc @ 0x148a4fc | (global)
 * CALLEE: _free @ 0x148de8e | (global)
 * TYPE: uint | uint
 * TYPE: void * | void
 */

void * FUN_0148a4cc(uint param_1)

{
  void *in_ECX;
  
  FUN_0148a4fc();
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return in_ECX;
}

