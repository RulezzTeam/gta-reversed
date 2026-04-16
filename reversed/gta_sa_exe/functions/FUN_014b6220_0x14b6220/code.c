/*
 * Decompiled function
 * Entry address: 0x14b6220
 * Signature: undefined FUN_014b6220(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014b623c @ 0x14b623c | (global)
 * CALLEE: _free @ 0x14b01e8 | (global)
 * TYPE: byte | byte
 * TYPE: void * | void
 */

void FUN_014b6220(byte param_1)

{
  void *in_ECX;
  
  FUN_014b623c();
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return;
}

