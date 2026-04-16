/*
 * Decompiled function
 * Entry address: 0x114cdc0
 * Signature: undefined FUN_0114cdc0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x155774a, 4) | (global)
 * CALLEE: FUN_011355d0 @ 0x11355d0 | (global)
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: FUN_01135390 @ 0x1135390 | (global)
 * CALLEE: _sprintf @ 0x115affb | (global)
 * CALLEE: FUN_01135310 @ 0x1135310 | (global)
 * CALLEE: FUN_01135610 @ 0x1135610 | (global)
 * TYPE: int | int
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: char * | char
 * TYPE: undefined1 * | undefined1
 */

undefined4 FUN_0114cdc0(char *param_1)

{
  size_t sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_92c;
  char acStack_928 [2324];
  uint uStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012c1c1b;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  uStack_14 = (*DAT_0155774a)(acStack_928,0x104);
  if ((uStack_14 == 0) || (0x104 < uStack_14)) {
    uStack_92c = 0;
  }
  else {
    FUN_011355d0(&DAT_014a0830);
    uStack_8 = 0;
    sVar1 = _strlen(acStack_928);
    if (acStack_928[sVar1 - 1] == '\\') {
      sVar1 = _strlen(acStack_928);
      acStack_928[sVar1 - 1] = '\0';
    }
    uVar2 = FUN_01135390();
    _sprintf(param_1,s__s__s_015453cc,acStack_928,uVar2);
    iVar3 = FUN_01135310(param_1);
    if (iVar3 == 0) {
      uStack_92c = 0;
      uStack_8 = 0xffffffff;
      FUN_01135610();
    }
    else {
      uStack_8 = 0xffffffff;
      FUN_01135610();
      uStack_92c = 1;
    }
  }
  ExceptionList = pvStack_10;
  return uStack_92c;
}

