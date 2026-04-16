/*
 * Decompiled function
 * Entry address: 0x10899d0
 * Signature: undefined FUN_010899d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0115b460 @ 0x115b460 | (global)
 * CALLEE: FUN_0115b470 @ 0x115b470 | (global)
 * CALLEE: ? @ (ram, 0x155794e, 4) | (global)
 * CALLEE: ? @ (ram, 0x1557952, 4) | (global)
 * CALLEE: ? @ (ram, 0x155774a, 4) | (global)
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: FUN_01089970 @ 0x1089970 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: typedef size_t uint | typedef size_t uint
 */

undefined4 FUN_010899d0(undefined4 param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;
  undefined1 auStack_10c [260];
  int iStack_8;
  
  iStack_8 = 0;
  FUN_0115b460(auStack_10c,s_SYSTEM_CurrentControlSet_Service_0153e7dc);
  FUN_0115b470(auStack_10c,param_1);
  (*DAT_0155794e)(0x80000002,auStack_10c,0,1,&iStack_8);
  if (iStack_8 == 0) {
    uVar3 = 0;
  }
  else {
    iVar1 = (*DAT_01557952)(iStack_8,s_ImagePath_0153e800,0,0,param_2,&param_3);
    if (iVar1 != 0) {
      (*DAT_0155774a)(param_2,param_3);
      sVar2 = _strlen(param_2);
      if (param_2[sVar2 - 1] != '\\') {
        FUN_0115b470(param_2,&DAT_0153e80c);
      }
      FUN_0115b470(param_2,s_drivers__0153e810);
      FUN_0115b470(param_2,param_1);
      FUN_0115b470(param_2,&DAT_0153e81c);
    }
    FUN_01089970(param_2);
    uVar3 = 1;
  }
  return uVar3;
}

