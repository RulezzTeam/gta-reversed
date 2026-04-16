/*
 * Decompiled function
 * Entry address: 0x1460dec
 * Signature: undefined FUN_01460dec(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01460e1c @ 0x1460e1c | (global)
 * CALLEE: _free @ 0x14680d2 | (global)
 * TYPE: uint | uint
 * TYPE: void * | void
 */

void * FUN_01460dec(uint param_1)

{
  void *in_ECX;
  
  FUN_01460e1c();
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return in_ECX;
}

