/*
 * Decompiled function
 * Entry address: 0x115b8e2
 * Signature: undefined FUN_0115b8e2(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ~exception @ 0x115b8bf | exception
 * CALLEE: _free @ 0x115be08 | (global)
 * TYPE: byte | byte
 * TYPE: exception * | exception
 */

void FUN_0115b8e2(byte param_1)

{
  exception *in_ECX;
  
  exception::~exception(in_ECX);
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return;
}

