/*
 * Decompiled function
 * Entry address: 0x11d3420
 * Signature: undefined FUN_011d3420(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_012a3ec0 @ 0x12a3ec0 | (global)
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: __strnicmp @ 0x115d434 | (global)
 * CALLEE: _sprintf @ 0x115affb | (global)
 * CALLEE: FUN_011d33c0 @ 0x11d33c0 | (global)
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char * | char
 */

undefined4
FUN_011d3420(undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  char acStack_60c [1024];
  char acStack_20c [516];
  size_t sStack_8;
  
  sStack_8 = 0x200;
  FUN_012a3ec0(param_2,param_3,acStack_20c,&sStack_8);
  sStack_8 = _strlen(acStack_20c);
  if (sStack_8 == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = __strnicmp(acStack_20c,param_4,sStack_8);
    if (iVar2 == 0) {
      _sprintf(acStack_60c,s__02d____02d____s_0154a7a8,param_2,param_3,param_4);
      FUN_011d33c0(param_5,param_6,acStack_60c);
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}

