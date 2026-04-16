/*
 * Decompiled function
 * Entry address: 0xcc10d0
 * Signature: undefined FUN_00cc10d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00cc10b0 @ 0xcc10b0 | (global)
 * CALLEE: _free @ 0x115be08 | (global)
 * TYPE: uint | uint
 * TYPE: void * | void
 */

void * FUN_00cc10d0(uint param_1)

{
  void *in_ECX;
  
  FUN_00cc10b0();
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return in_ECX;
}

