/*
 * Decompiled function
 * Entry address: 0x145bf0c
 * Signature: undefined FUN_0145bf0c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145bf3c @ 0x145bf3c | (global)
 * CALLEE: _free @ 0x14680d2 | (global)
 * TYPE: uint | uint
 * TYPE: void * | void
 */

void * FUN_0145bf0c(uint param_1)

{
  void *in_ECX;
  
  FUN_0145bf3c();
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return in_ECX;
}

