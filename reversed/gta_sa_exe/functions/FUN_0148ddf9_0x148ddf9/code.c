/*
 * Decompiled function
 * Entry address: 0x148ddf9
 * Signature: undefined FUN_0148ddf9(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0148ddee @ 0x148ddee | (global)
 * CALLEE: _free @ 0x148de8e | (global)
 * TYPE: byte | byte
 * TYPE: void * | void
 */

void FUN_0148ddf9(byte param_1)

{
  void *in_ECX;
  
  FUN_0148ddee();
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return;
}

