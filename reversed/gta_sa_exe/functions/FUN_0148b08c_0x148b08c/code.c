/*
 * Decompiled function
 * Entry address: 0x148b08c
 * Signature: undefined FUN_0148b08c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0148b0bc @ 0x148b0bc | (global)
 * CALLEE: _free @ 0x148de8e | (global)
 * TYPE: void * | void
 * TYPE: uint | uint
 */

void * FUN_0148b08c(uint param_1)

{
  void *in_ECX;
  
  FUN_0148b0bc();
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return in_ECX;
}

