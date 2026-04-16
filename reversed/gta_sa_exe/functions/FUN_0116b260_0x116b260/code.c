/*
 * Decompiled function
 * Entry address: 0x116b260
 * Signature: undefined FUN_0116b260(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0116b520 @ 0x116b520 | (global)
 * CALLEE: _free @ 0x115be08 | (global)
 * TYPE: uint | uint
 * TYPE: void * | void
 */

void * FUN_0116b260(uint param_1)

{
  void *in_ECX;
  
  FUN_0116b520();
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return in_ECX;
}

