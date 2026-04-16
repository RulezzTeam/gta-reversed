/*
 * Decompiled function
 * Entry address: 0x107eca0
 * Signature: undefined FUN_0107eca0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0107ecd0 @ 0x107ecd0 | (global)
 * CALLEE: _free @ 0x115be08 | (global)
 * TYPE: uint | uint
 * TYPE: void * | void
 */

void * FUN_0107eca0(uint param_1)

{
  void *in_ECX;
  
  FUN_0107ecd0();
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return in_ECX;
}

