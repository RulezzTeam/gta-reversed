/*
 * Decompiled function
 * Entry address: 0x14b0f91
 * Signature: undefined FUN_014b0f91(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ~exception @ 0x14b0f6e | exception
 * CALLEE: _free @ 0x14b01e8 | (global)
 * TYPE: byte | byte
 * TYPE: exception * | exception
 */

void FUN_014b0f91(byte param_1)

{
  exception *in_ECX;
  
  exception::~exception(in_ECX);
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return;
}

