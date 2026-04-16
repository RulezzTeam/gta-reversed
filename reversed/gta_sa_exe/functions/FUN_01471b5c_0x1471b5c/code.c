/*
 * Decompiled function
 * Entry address: 0x1471b5c
 * Signature: undefined FUN_01471b5c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ~exception @ 0x1471bcc | exception
 * CALLEE: _free @ 0x14680d2 | (global)
 * TYPE: uint | uint
 * TYPE: exception * | exception
 */

exception * FUN_01471b5c(uint param_1)

{
  exception *in_ECX;
  
  exception::~exception(in_ECX);
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return in_ECX;
}

