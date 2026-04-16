/*
 * Decompiled function
 * Entry address: 0x115b913
 * Signature: undefined FUN_0115b913(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0115b8fe @ 0x115b8fe | (global)
 * CALLEE: _free @ 0x115be08 | (global)
 * TYPE: byte | byte
 * TYPE: void * | void
 */

void FUN_0115b913(byte param_1)

{
  void *in_ECX;
  
  FUN_0115b8fe();
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return;
}

