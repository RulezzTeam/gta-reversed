/*
 * Decompiled function
 * Entry address: 0x5ef980
 * Signature: undefined FUN_005ef980(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005ea9f0 @ 0x5ea9f0 | (global)
 * CALLEE: FUN_005ee470 @ 0x5ee470 | (global)
 * CALLEE: FUN_005ee540 @ 0x5ee540 | (global)
 * CALLEE: FUN_005ee610 @ 0x5ee610 | (global)
 * CALLEE: FUN_005ee6e0 @ 0x5ee6e0 | (global)
 * CALLEE: FUN_005ee7c0 @ 0x5ee7c0 | (global)
 * CALLEE: FUN_005ee890 @ 0x5ee890 | (global)
 * CALLEE: FUN_005ee960 @ 0x5ee960 | (global)
 * CALLEE: FUN_005eea30 @ 0x5eea30 | (global)
 * CALLEE: FUN_005eeb00 @ 0x5eeb00 | (global)
 * CALLEE: FUN_005eebd0 @ 0x5eebd0 | (global)
 * CALLEE: FUN_004018da @ 0x4018da | (global)
 * CALLEE: FUN_005eee30 @ 0x5eee30 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

int FUN_005ef980(undefined4 param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083ddce;
  pvStack_c = ExceptionList;
  iVar2 = *(int *)(param_5 + 4);
  if (iVar2 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(param_5 + 8) - iVar2 >> 2;
  }
  iVar3 = 0;
  if (0 < iVar4) {
    do {
      iVar1 = *(int *)(iVar2 + iVar3 * 4);
      if ((*(int *)(iVar1 + 4) == param_2) && (*(int *)(iVar1 + 8) == param_3)) {
        ExceptionList = &pvStack_c;
        FUN_005eee30(param_1);
        ExceptionList = pvStack_c;
        return iVar1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar4);
  }
  switch(*(undefined1 *)(param_2 + 0x34)) {
  case 0:
    ExceptionList = &pvStack_c;
    iVar2 = FUN_005ea9f0();
    uStack_4 = 0;
    if (iVar2 != 0) {
      FUN_005ee470(param_2,param_3,param_4);
    }
    break;
  case 1:
    ExceptionList = &pvStack_c;
    iVar2 = FUN_005ea9f0();
    uStack_4 = 1;
    if (iVar2 != 0) {
      FUN_005ee540(param_2,param_3,param_4);
    }
    break;
  case 2:
    ExceptionList = &pvStack_c;
    iVar2 = FUN_005ea9f0();
    uStack_4 = 2;
    if (iVar2 != 0) {
      FUN_005ee610(param_2,param_3,param_4);
    }
    break;
  case 3:
    ExceptionList = &pvStack_c;
    iVar2 = FUN_005ea9f0();
    uStack_4 = 3;
    if (iVar2 != 0) {
      FUN_005ee6e0(param_2,param_3,param_4);
    }
    break;
  case 4:
    ExceptionList = &pvStack_c;
    iVar2 = FUN_005ea9f0();
    uStack_4 = 4;
    if (iVar2 != 0) {
      FUN_005ee7c0(param_2,param_3,param_4);
    }
    break;
  case 5:
    ExceptionList = &pvStack_c;
    iVar2 = FUN_005ea9f0();
    uStack_4 = 5;
    if (iVar2 != 0) {
      FUN_005ee890(param_2,param_3,param_4);
    }
    break;
  case 6:
    ExceptionList = &pvStack_c;
    iVar2 = FUN_005ea9f0();
    uStack_4 = 6;
    if (iVar2 != 0) {
      FUN_005ee960(param_2,param_3,param_4);
    }
    break;
  case 7:
    ExceptionList = &pvStack_c;
    iVar2 = FUN_005ea9f0();
    uStack_4 = 7;
    if (iVar2 != 0) {
      FUN_005eea30(param_2,param_3,param_4);
    }
    break;
  case 8:
    ExceptionList = &pvStack_c;
    iVar2 = FUN_005ea9f0();
    uStack_4 = 8;
    if (iVar2 != 0) {
      FUN_005eeb00(param_2,param_3,param_4);
    }
    break;
  case 9:
    ExceptionList = &pvStack_c;
    iVar2 = FUN_005ea9f0();
    uStack_4 = 9;
    if (iVar2 != 0) {
      FUN_005eebd0(param_2,param_3,param_4);
    }
    break;
  default:
    return 0;
  }
  iVar2 = FUN_004018da();
  return iVar2;
}

