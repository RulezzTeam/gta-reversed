/*
 * Decompiled function
 * Entry address: 0x108b590
 * Signature: undefined FUN_0108b590(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0108b100 @ 0x108b100 | (global)
 * CALLEE: _memset @ 0x115ae00 | (global)
 * CALLEE: _memcpy @ 0x115b060 | (global)
 * CALLEE: FUN_0108aee0 @ 0x108aee0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_0108b590(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int in_ECX;
  int iStack_98;
  undefined1 auStack_94 [128];
  undefined1 auStack_14 [8];
  undefined1 auStack_c [8];
  
  FUN_0108b100(in_ECX + 4,auStack_94);
  for (iStack_98 = 0; iStack_98 < param_2; iStack_98 = iStack_98 + 8) {
    _memset(auStack_14,0,8);
    _memset(auStack_c,0,8);
    if (param_2 - iStack_98 < 8) {
      _memcpy(auStack_14,(void *)(param_1 + iStack_98),param_2 - iStack_98);
    }
    else {
      _memcpy(auStack_14,(void *)(param_1 + iStack_98),8);
    }
    FUN_0108aee0(auStack_14,auStack_c,auStack_94,param_4);
    _memcpy((void *)(param_3 + iStack_98),auStack_c,8);
  }
  return;
}

