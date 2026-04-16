/*
 * Decompiled function
 * Entry address: 0x1469189
 * Signature: undefined FUN_01469189(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ~exception @ 0x1469166 | exception
 * CALLEE: _free @ 0x14680d2 | (global)
 * TYPE: byte | byte
 * TYPE: exception * | exception
 */

void FUN_01469189(byte param_1)

{
  exception *in_ECX;
  
  exception::~exception(in_ECX);
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return;
}

