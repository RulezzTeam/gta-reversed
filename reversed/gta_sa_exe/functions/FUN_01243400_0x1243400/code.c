/*
 * Decompiled function
 * Entry address: 0x1243400
 * Signature: undefined FUN_01243400(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012431e0 @ 0x12431e0 | (global)
 * CALLEE: _free @ 0x115be08 | (global)
 * TYPE: uint | uint
 * TYPE: void * | void
 */

void * FUN_01243400(uint param_1)

{
  void *in_ECX;
  
  FUN_012431e0();
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return in_ECX;
}

