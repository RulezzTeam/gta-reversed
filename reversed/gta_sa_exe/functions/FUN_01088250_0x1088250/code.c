/*
 * Decompiled function
 * Entry address: 0x1088250
 * Signature: undefined FUN_01088250(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01138a00 @ 0x1138a00 | (global)
 * CALLEE: ? @ (ram, 0x1557836, 4) | (global)
 * CALLEE: ? @ (ram, 0x155782a, 4) | (global)
 * CALLEE: FUN_00d42400 @ 0xd42400 | (global)
 * CALLEE: FUN_00d42660 @ 0xd42660 | (global)
 * CALLEE: FUN_00d582b0 @ 0xd582b0 | (global)
 * CALLEE: FUN_00d42820 @ 0xd42820 | (global)
 * CALLEE: FUN_01088050 @ 0x1088050 | (global)
 * CALLEE: FUN_011355d0 @ 0x11355d0 | (global)
 * CALLEE: _strlen @ 0x115b620 | (global)
 * CALLEE: FUN_01135390 @ 0x1135390 | (global)
 * CALLEE: _sprintf @ 0x115affb | (global)
 * CALLEE: FUN_01135310 @ 0x1135310 | (global)
 * CALLEE: FUN_01135610 @ 0x1135610 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: uint | uint
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_01088250(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 auStack_1d30 [5124];
  undefined4 uStack_92c;
  char acStack_928 [268];
  uint uStack_81c;
  undefined4 uStack_14;
  void *pvStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_012c15a6;
  pvStack_10 = ExceptionList;
  uStack_14 = 0x1088272;
  ExceptionList = &pvStack_10;
  iVar1 = FUN_01138a00(0);
  if (iVar1 == 0) {
    pcVar5 = acStack_928;
    pcVar4 = (char *)0x104;
    uStack_81c = (*DAT_01557836)(0x104,pcVar5);
    if ((uStack_81c == 0) || (0x104 < uStack_81c)) {
      ExceptionList = pvStack_10;
      return 0;
    }
  }
  else {
    pcVar5 = (char *)0x104;
    pcVar4 = acStack_928;
    iVar1 = (*DAT_0155782a)(pcVar4,0x104);
    if (iVar1 == 0) {
      ExceptionList = pvStack_10;
      return 0;
    }
  }
  uVar2 = FUN_00d42400(auStack_1d30,s_7001F49207E8A136E60CD0599D23B6B8_0153e1d8,acStack_928);
  uStack_8 = 0;
  uVar2 = FUN_00d42660(pcVar4,pcVar5,uVar2);
  FUN_00d582b0(uVar2);
  uStack_8 = 0xffffffff;
  FUN_00d42820();
  uStack_92c = FUN_01088050();
  if (uStack_92c == 0) {
    uVar2 = 0;
  }
  else {
    FUN_011355d0(uStack_92c);
    uStack_8 = 1;
    sVar3 = _strlen(acStack_928);
    if (acStack_928[sVar3 - 1] == '\\') {
      sVar3 = _strlen(acStack_928);
      acStack_928[sVar3 - 1] = '\0';
    }
    uVar2 = FUN_01135390();
    _sprintf(param_1,s__s__s_0153e214,acStack_928,uVar2);
    iVar1 = FUN_01135310(param_1);
    if (iVar1 == 0) {
      uStack_8 = 0xffffffff;
      FUN_01135610();
      uVar2 = 0;
    }
    else {
      uStack_8 = 0xffffffff;
      FUN_01135610();
      uVar2 = 1;
    }
  }
  ExceptionList = pvStack_10;
  return uVar2;
}

