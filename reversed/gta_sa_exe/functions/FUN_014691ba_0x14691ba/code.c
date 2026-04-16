/*
 * Decompiled function
 * Entry address: 0x14691ba
 * Signature: undefined FUN_014691ba(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014691a5 @ 0x14691a5 | (global)
 * CALLEE: _free @ 0x14680d2 | (global)
 * TYPE: byte | byte
 * TYPE: void * | void
 */

void FUN_014691ba(byte param_1)

{
  void *in_ECX;
  
  FUN_014691a5();
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return;
}

