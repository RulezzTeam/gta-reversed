/*
 * Decompiled function
 * Entry address: 0x1140960
 * Signature: undefined FUN_01140960(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ~exception @ 0x11409d0 | exception
 * CALLEE: _free @ 0x115be08 | (global)
 * TYPE: uint | uint
 * TYPE: exception * | exception
 */

exception * FUN_01140960(uint param_1)

{
  exception *in_ECX;
  
  exception::~exception(in_ECX);
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return in_ECX;
}

