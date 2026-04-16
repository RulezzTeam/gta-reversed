/*
 * Decompiled function
 * Entry address: 0x145a44c
 * Signature: undefined FUN_0145a44c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145a47c @ 0x145a47c | (global)
 * CALLEE: _free @ 0x14680d2 | (global)
 * TYPE: uint | uint
 * TYPE: void * | void
 */

void * FUN_0145a44c(uint param_1)

{
  void *in_ECX;
  
  FUN_0145a47c();
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return in_ECX;
}

