/*
 * Decompiled function
 * Entry address: 0xcc3df0
 * Signature: undefined FUN_00cc3df0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: FUN_00cc3e30 @ 0xcc3e30 | (global)
 * TYPE: undefined4 | undefined4
 */

void FUN_00cc3df0(undefined4 param_1)

{
  undefined1 auStack_fa4 [4000];
  
  _memset(auStack_fa4,0,4000);
  FUN_00cc3e30(param_1,auStack_fa4);
  return;
}

