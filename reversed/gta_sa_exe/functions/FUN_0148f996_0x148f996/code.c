/*
 * Decompiled function
 * Entry address: 0x148f996
 * Signature: undefined FUN_0148f996(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ~exception @ 0x148f973 | exception
 * CALLEE: _free @ 0x148de8e | (global)
 * TYPE: byte | byte
 * TYPE: exception * | exception
 */

void FUN_0148f996(byte param_1)

{
  exception *in_ECX;
  
  exception::~exception(in_ECX);
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return;
}

