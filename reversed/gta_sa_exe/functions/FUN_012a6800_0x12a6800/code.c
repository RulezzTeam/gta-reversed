/*
 * Decompiled function
 * Entry address: 0x12a6800
 * Signature: undefined FUN_012a6800(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a6830 @ 0x12a6830 | (global)
 * CALLEE: _free @ 0x115be08 | (global)
 * TYPE: uint | uint
 * TYPE: void * | void
 */

void * FUN_012a6800(uint param_1)

{
  void *in_ECX;
  
  FUN_012a6830();
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return in_ECX;
}

