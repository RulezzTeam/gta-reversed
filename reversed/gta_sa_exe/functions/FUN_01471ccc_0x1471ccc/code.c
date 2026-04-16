/*
 * Decompiled function
 * Entry address: 0x1471ccc
 * Signature: undefined FUN_01471ccc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01471cfc @ 0x1471cfc | (global)
 * CALLEE: _free @ 0x14680d2 | (global)
 * TYPE: uint | uint
 * TYPE: void * | void
 */

void * FUN_01471ccc(uint param_1)

{
  void *in_ECX;
  
  FUN_01471cfc();
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return in_ECX;
}

