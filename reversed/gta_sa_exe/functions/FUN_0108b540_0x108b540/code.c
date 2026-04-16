/*
 * Decompiled function
 * Entry address: 0x108b540
 * Signature: undefined FUN_0108b540(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0108b570 @ 0x108b570 | (global)
 * CALLEE: _free @ 0x115be08 | (global)
 * TYPE: uint | uint
 * TYPE: void * | void
 */

void * FUN_0108b540(uint param_1)

{
  void *in_ECX;
  
  FUN_0108b570();
  if ((param_1 & 1) != 0) {
    _free(in_ECX);
  }
  return in_ECX;
}

