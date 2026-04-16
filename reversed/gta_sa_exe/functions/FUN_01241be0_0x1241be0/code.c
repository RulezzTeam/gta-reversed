/*
 * Decompiled function
 * Entry address: 0x1241be0
 * Signature: undefined FUN_01241be0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01241c10 @ 0x1241c10 | (global)
 * CALLEE: _free @ 0x115be08 | (global)
 * TYPE: uint | uint
 * TYPE: void * | void
 */

void * FUN_01241be0(uint param_1)

{
  void *in_ECX;
  
  FUN_01241c10();
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return in_ECX;
}

