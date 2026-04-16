/*
 * Decompiled function
 * Entry address: 0x115b8fe
 * Signature: undefined FUN_0115b8fe(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _free @ 0x115b39d | (global)
 * TYPE: undefined4 * | undefined4
 */

void FUN_0115b8fe(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_01545a24;
  if ((void *)in_ECX[1] != (void *)0x0) {
    _free((void *)in_ECX[1]);
  }
  return;
}

