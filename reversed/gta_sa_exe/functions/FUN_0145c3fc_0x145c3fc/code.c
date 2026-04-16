/*
 * Decompiled function
 * Entry address: 0x145c3fc
 * Signature: undefined FUN_0145c3fc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145c6bc @ 0x145c6bc | (global)
 * CALLEE: _free @ 0x14680d2 | (global)
 * TYPE: uint | uint
 * TYPE: void * | void
 */

void * FUN_0145c3fc(uint param_1)

{
  void *in_ECX;
  
  FUN_0145c6bc();
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return in_ECX;
}

