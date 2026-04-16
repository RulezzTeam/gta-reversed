/*
 * Decompiled function
 * Entry address: 0xcc1e30
 * Signature: undefined FUN_00cc1e30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00cc1e10 @ 0xcc1e10 | (global)
 * CALLEE: _free @ 0x115be08 | (global)
 * TYPE: uint | uint
 * TYPE: void * | void
 */

void * FUN_00cc1e30(uint param_1)

{
  void *in_ECX;
  
  FUN_00cc1e10();
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return in_ECX;
}

