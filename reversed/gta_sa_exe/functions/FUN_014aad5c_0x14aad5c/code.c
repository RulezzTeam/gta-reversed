/*
 * Decompiled function
 * Entry address: 0x14aad5c
 * Signature: undefined FUN_014aad5c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FID_conflict:~logic_error @ 0x14aad8c | (global)
 * CALLEE: _free @ 0x14b01e8 | (global)
 * TYPE: void * | void
 * TYPE: uint | uint
 */

void * FUN_014aad5c(uint param_1)

{
  void *in_ECX;
  
  FID_conflict__logic_error();
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return in_ECX;
}

