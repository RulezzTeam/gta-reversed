/*
 * Decompiled function
 * Entry address: 0xcc1020
 * Signature: undefined FUN_00cc1020(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FID_conflict:~logic_error @ 0xcc1050 | (global)
 * CALLEE: _free @ 0x115be08 | (global)
 * TYPE: uint | uint
 * TYPE: void * | void
 */

void * FUN_00cc1020(uint param_1)

{
  void *in_ECX;
  
  FID_conflict__logic_error();
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return in_ECX;
}

