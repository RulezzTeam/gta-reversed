/*
 * Decompiled function
 * Entry address: 0x14aba0c
 * Signature: undefined FUN_014aba0c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014aba3c @ 0x14aba3c | (global)
 * CALLEE: _free @ 0x14b01e8 | (global)
 * TYPE: void * | void
 * TYPE: uint | uint
 */

void * FUN_014aba0c(uint param_1)

{
  void *in_ECX;
  
  FUN_014aba3c();
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return in_ECX;
}

