/*
 * Decompiled function
 * Entry address: 0x1168b00
 * Signature: undefined FUN_01168b00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01168a00 @ 0x1168a00 | (global)
 * CALLEE: _free @ 0x115be08 | (global)
 * TYPE: uint | uint
 * TYPE: void * | void
 */

void * FUN_01168b00(uint param_1)

{
  void *in_ECX;
  
  FUN_01168a00();
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return in_ECX;
}

