/*
 * Decompiled function
 * Entry address: 0x618970
 * Signature: undefined FUN_00618970(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006188b0 @ 0x6188b0 | (global)
 * CALLEE: FUN_00681810 @ 0x681810 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_006337f0 @ 0x6337f0 | (global)
 * CALLEE: FUN_00681b60 @ 0x681b60 | (global)
 * CALLEE: FUN_006339b0 @ 0x6339b0 | (global)
 * CALLEE: FUN_00634050 @ 0x634050 | (global)
 * CALLEE: FUN_00618280 @ 0x618280 | (global)
 * CALLEE: FUN_00633e00 @ 0x633e00 | (global)
 * CALLEE: FUN_00633940 @ 0x633940 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

void FUN_00618970(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 *param_6,uint param_7,undefined4 param_8,
                 undefined4 param_9,int param_10,char param_11)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083f0b6;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (param_11 == '\0') {
    ExceptionList = &pvStack_c;
    cVar1 = FUN_006188b0(param_2);
    if (cVar1 == '\0') {
      ExceptionList = pvStack_c;
      return;
    }
    if (DAT_00c1542c != '\0') {
      ExceptionList = pvStack_c;
      return;
    }
  }
  iVar2 = FUN_00681810(5);
  if (iVar2 == 0) {
    iVar3 = FUN_0061a5a0(0x1c);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      iStack_4 = iVar2;
      uVar4 = FUN_006337f0();
    }
    iStack_4 = 0xffffffff;
    FUN_00681b60(uVar4,5);
    FUN_00681810(5);
  }
  uStack_10 = 0;
  if (param_6 == (undefined4 *)0x0) {
    uVar5 = 0;
    uVar4 = 0;
  }
  else {
    uVar4 = *param_6;
    uVar5 = param_6[1];
    uStack_10 = param_6[2];
  }
  iVar2 = FUN_006339b0(0);
  if (iVar2 == 0) {
    iVar2 = FUN_0061a5a0(0x5c);
    iStack_4 = 1;
    if (iVar2 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_00633e00(param_1,param_3,param_4,param_5,uVar4,uVar5,uStack_10,param_7,param_8,
                           param_9,param_10);
    }
    iStack_4 = 0xffffffff;
    FUN_00633940(uVar4,0);
  }
  else if (*(char *)(iVar2 + 0x59) <= param_10) {
    if ((char)param_7 == '\0') {
      if (*(char *)(iVar2 + 0x58) != '\0') {
        FUN_00618280(param_2,0xfa);
        ExceptionList = pvStack_c;
        return;
      }
    }
    else if (*(char *)(iVar2 + 0x58) == '\0') {
      param_7 = param_7 & 0xffffff00;
    }
    FUN_00634050(param_1,param_2,param_3,param_4,param_5,uVar4,uVar5,uStack_10,param_7,param_8,
                 param_9,param_10);
  }
  ExceptionList = pvStack_c;
  return;
}

