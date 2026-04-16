/*
 * Decompiled function
 * Entry address: 0x1168cb0
 * Signature: undefined FUN_01168cb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01168bb0 @ 0x1168bb0 | (global)
 * CALLEE: _free @ 0x115be08 | (global)
 * TYPE: uint | uint
 * TYPE: void * | void
 */

void * FUN_01168cb0(uint param_1)

{
  void *in_ECX;
  
  FUN_01168bb0();
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return in_ECX;
}

