/*
 * Decompiled function
 * Entry address: 0x14b0fc2
 * Signature: undefined FUN_014b0fc2(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014b0fad @ 0x14b0fad | (global)
 * CALLEE: _free @ 0x14b01e8 | (global)
 * TYPE: byte | byte
 * TYPE: void * | void
 */

void FUN_014b0fc2(byte param_1)

{
  void *in_ECX;
  
  FUN_014b0fad();
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return;
}

