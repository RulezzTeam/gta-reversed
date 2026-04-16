/*
 * Decompiled function
 * Entry address: 0x148523c
 * Signature: undefined FUN_0148523c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014850dc @ 0x14850dc | (global)
 * CALLEE: _free @ 0x148de8e | (global)
 * TYPE: uint | uint
 * TYPE: void * | void
 */

void * FUN_0148523c(uint param_1)

{
  void *in_ECX;
  
  FUN_014850dc();
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return in_ECX;
}

