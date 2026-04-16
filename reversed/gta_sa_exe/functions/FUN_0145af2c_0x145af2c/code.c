/*
 * Decompiled function
 * Entry address: 0x145af2c
 * Signature: undefined FUN_0145af2c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FID_conflict:~logic_error @ 0x145af5c | (global)
 * CALLEE: _free @ 0x14680d2 | (global)
 * TYPE: uint | uint
 * TYPE: void * | void
 */

void * FUN_0145af2c(uint param_1)

{
  void *in_ECX;
  
  FID_conflict__logic_error();
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return in_ECX;
}

