/*
 * Decompiled function
 * Entry address: 0x148ab8c
 * Signature: undefined FUN_0148ab8c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0148abbc @ 0x148abbc | (global)
 * CALLEE: _free @ 0x148de8e | (global)
 * TYPE: uint | uint
 * TYPE: void * | void
 */

void * FUN_0148ab8c(uint param_1)

{
  void *in_ECX;
  
  FUN_0148abbc();
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return in_ECX;
}

