/*
 * Decompiled function
 * Entry address: 0x14aae0c
 * Signature: undefined FUN_014aae0c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014aadec @ 0x14aadec | (global)
 * CALLEE: _free @ 0x14b01e8 | (global)
 * TYPE: void * | void
 * TYPE: uint | uint
 */

void * FUN_014aae0c(uint param_1)

{
  void *in_ECX;
  
  FUN_014aadec();
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return in_ECX;
}

