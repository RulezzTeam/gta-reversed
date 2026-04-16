/*
 * Decompiled function
 * Entry address: 0x1243430
 * Signature: undefined FUN_01243430(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01241f40 @ 0x1241f40 | (global)
 * CALLEE: _free @ 0x115be08 | (global)
 * TYPE: uint | uint
 * TYPE: void * | void
 */

void * FUN_01243430(uint param_1)

{
  void *in_ECX;
  
  FUN_01241f40();
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return in_ECX;
}

