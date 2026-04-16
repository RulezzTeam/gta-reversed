/*
 * Decompiled function
 * Entry address: 0x14aba5c
 * Signature: undefined FUN_014aba5c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014abddc @ 0x14abddc | (global)
 * CALLEE: _memset @ 0x14b025c | (global)
 * CALLEE: FUN_014b03bc @ 0x14b03bc | (global)
 * CALLEE: FUN_014abbbc @ 0x14abbbc | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_014aba5c(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int in_ECX;
  int iStack_98;
  undefined1 auStack_94 [128];
  undefined1 auStack_14 [8];
  undefined1 auStack_c [8];
  
  FUN_014abddc(in_ECX + 4,auStack_94);
  for (iStack_98 = 0; iStack_98 < param_2; iStack_98 = iStack_98 + 8) {
    _memset(auStack_14,0,8);
    _memset(auStack_c,0,8);
    if (param_2 - iStack_98 < 8) {
      FUN_014b03bc(auStack_14,param_1 + iStack_98,param_2 - iStack_98);
    }
    else {
      FUN_014b03bc(auStack_14,param_1 + iStack_98,8);
    }
    FUN_014abbbc(auStack_14,auStack_c,auStack_94,param_4);
    FUN_014b03bc(param_3 + iStack_98,auStack_c,8);
  }
  return;
}

