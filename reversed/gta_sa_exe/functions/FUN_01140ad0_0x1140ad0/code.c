/*
 * Decompiled function
 * Entry address: 0x1140ad0
 * Signature: undefined FUN_01140ad0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01140b00 @ 0x1140b00 | (global)
 * CALLEE: _free @ 0x115be08 | (global)
 * TYPE: uint | uint
 * TYPE: void * | void
 */

void * FUN_01140ad0(uint param_1)

{
  void *in_ECX;
  
  FUN_01140b00();
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return in_ECX;
}

