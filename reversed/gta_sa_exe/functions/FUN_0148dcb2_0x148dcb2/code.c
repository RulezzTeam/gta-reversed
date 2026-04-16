/*
 * Decompiled function
 * Entry address: 0x148dcb2
 * Signature: undefined FUN_0148dcb2(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0148dcce @ 0x148dcce | (global)
 * CALLEE: _free @ 0x148de8e | (global)
 * TYPE: byte | byte
 * TYPE: void * | void
 */

void FUN_0148dcb2(byte param_1)

{
  void *in_ECX;
  
  FUN_0148dcce();
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return;
}

