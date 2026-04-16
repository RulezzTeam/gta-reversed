/*
 * Decompiled function
 * Entry address: 0x145afdc
 * Signature: undefined FUN_0145afdc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145afbc @ 0x145afbc | (global)
 * CALLEE: _free @ 0x14680d2 | (global)
 * TYPE: uint | uint
 * TYPE: void * | void
 */

void * FUN_0145afdc(uint param_1)

{
  void *in_ECX;
  
  FUN_0145afbc();
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return in_ECX;
}

