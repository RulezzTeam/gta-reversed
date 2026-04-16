/*
 * Decompiled function
 * Entry address: 0x148ac4c
 * Signature: undefined FUN_0148ac4c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0148ac7c @ 0x148ac7c | (global)
 * CALLEE: _free @ 0x148de8e | (global)
 * TYPE: uint | uint
 * TYPE: void * | void
 */

void * FUN_0148ac4c(uint param_1)

{
  void *in_ECX;
  
  FUN_0148ac7c();
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return in_ECX;
}

