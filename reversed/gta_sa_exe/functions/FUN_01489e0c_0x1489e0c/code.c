/*
 * Decompiled function
 * Entry address: 0x1489e0c
 * Signature: undefined FUN_01489e0c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01489cdc @ 0x1489cdc | (global)
 * CALLEE: _free @ 0x148de8e | (global)
 * TYPE: uint | uint
 * TYPE: void * | void
 */

void * FUN_01489e0c(uint param_1)

{
  void *in_ECX;
  
  FUN_01489cdc();
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return in_ECX;
}

