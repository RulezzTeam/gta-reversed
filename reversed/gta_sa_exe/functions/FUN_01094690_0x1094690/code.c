/*
 * Decompiled function
 * Entry address: 0x1094690
 * Signature: undefined FUN_01094690(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_010946c0 @ 0x10946c0 | (global)
 * CALLEE: _free @ 0x115be08 | (global)
 * TYPE: uint | uint
 * TYPE: void * | void
 */

void * FUN_01094690(uint param_1)

{
  void *in_ECX;
  
  FUN_010946c0();
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return in_ECX;
}

