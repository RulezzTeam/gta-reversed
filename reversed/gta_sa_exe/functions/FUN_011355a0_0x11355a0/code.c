/*
 * Decompiled function
 * Entry address: 0x11355a0
 * Signature: undefined FUN_011355a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01135610 @ 0x1135610 | (global)
 * CALLEE: _free @ 0x115be08 | (global)
 * TYPE: uint | uint
 * TYPE: void * | void
 */

void * FUN_011355a0(uint param_1)

{
  void *in_ECX;
  
  FUN_01135610();
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return in_ECX;
}

