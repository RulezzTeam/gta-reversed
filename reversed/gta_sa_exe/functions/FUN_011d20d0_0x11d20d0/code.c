/*
 * Decompiled function
 * Entry address: 0x11d20d0
 * Signature: undefined FUN_011d20d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a3ec0 @ 0x12a3ec0 | (global)
 * CALLEE: FUN_011d2020 @ 0x11d2020 | (global)
 * CALLEE: _sprintf @ 0x115affb | (global)
 * CALLEE: FUN_011d2170 @ 0x11d2170 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

char FUN_011d20d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,int param_6)

{
  char acStack_514 [1024];
  undefined1 auStack_114 [260];
  int iStack_10;
  char cStack_9;
  undefined4 uStack_8;
  
  uStack_8 = 0x100;
  iStack_10 = FUN_012a3ec0(param_2,param_3,auStack_114,&uStack_8);
  if (iStack_10 == 0) {
    cStack_9 = FUN_011d2020(auStack_114,param_4);
    if (((cStack_9 != '\0') && (param_5 != 0)) && (0 < param_6)) {
      _sprintf(acStack_514,s__02d____02d____s_01549f08,param_2,param_3,param_4);
      FUN_011d2170(param_5,param_6,acStack_514);
    }
  }
  else {
    cStack_9 = '\0';
  }
  return cStack_9;
}

