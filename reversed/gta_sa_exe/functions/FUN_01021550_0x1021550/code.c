/*
 * Decompiled function
 * Entry address: 0x1021550
 * Signature: undefined FUN_01021550(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01021580 @ 0x1021580 | (global)
 * CALLEE: _free @ 0x115be08 | (global)
 * TYPE: uint | uint
 * TYPE: void * | void
 */

void * FUN_01021550(uint param_1)

{
  void *in_ECX;
  
  FUN_01021580();
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return in_ECX;
}

