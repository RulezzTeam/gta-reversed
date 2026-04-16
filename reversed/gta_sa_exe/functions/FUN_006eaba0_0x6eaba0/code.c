/*
 * Decompiled function
 * Entry address: 0x6eaba0
 * Signature: undefined FUN_006eaba0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_005a1ee0 @ 0x5a1ee0 | (global)
 * CALLEE: FUN_005a1d70 @ 0x5a1d70 | (global)
 * CALLEE: FUN_0059ad70 @ 0x59ad70 | (global)
 * CALLEE: FUN_0054ef40 @ 0x54ef40 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00563220 @ 0x563220 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 */

int * FUN_006eaba0(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined4 uStack_20;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uVar5 = DAT_008cd638;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008488db;
  pvStack_c = ExceptionList;
  if (0x95 < DAT_00bb4a70) {
    return (int *)0x0;
  }
  uStack_20 = 0;
  if (param_2 == 5) {
    ExceptionList = &pvStack_c;
    uVar2 = _rand();
    switch(uVar2 & 7) {
    case 1:
    case 7:
      param_2 = 2;
      break;
    default:
      param_2 = 3;
      break;
    case 3:
    case 5:
      param_2 = 4;
    }
  }
  else {
    ExceptionList = &pvStack_c;
    if (param_2 == 0xb) {
      ExceptionList = &pvStack_c;
      uVar2 = _rand();
      switch(uVar2 & 7) {
      case 1:
      case 7:
        param_2 = 8;
        break;
      case 2:
      case 6:
        param_2 = 9;
        break;
      case 3:
      case 5:
        param_2 = 10;
        break;
      default:
        param_2 = 7;
      }
      if (0x90 < DAT_00bb4a70) {
        ExceptionList = pvStack_c;
        return (int *)0x0;
      }
    }
  }
  switch(param_2) {
  case 1:
    uStack_20 = 0;
    uVar5 = DAT_008cd638;
    goto switchD_006eac6f_caseD_5;
  case 2:
    uStack_20 = 0;
    uVar5 = DAT_008cd67c;
    goto switchD_006eac6f_caseD_5;
  case 3:
    uStack_20 = 0;
    uVar5 = DAT_008cd680;
    goto switchD_006eac6f_caseD_5;
  case 4:
    uStack_20 = 0;
    uVar5 = DAT_008cd684;
  default:
    goto switchD_006eac6f_caseD_5;
  case 6:
    uVar5 = DAT_008cd688;
    break;
  case 7:
    uVar5 = DAT_008cd68c;
    break;
  case 8:
    uVar5 = DAT_008cd690;
    break;
  case 9:
    uVar5 = DAT_008cd694;
    break;
  case 10:
    uVar5 = DAT_008cd698;
  }
  uStack_20 = 1;
switchD_006eac6f_caseD_5:
  iVar3 = FUN_005a1ee0(0x17c);
  uStack_4 = 0;
  if (iVar3 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_005a1d70(uVar5,1);
  }
  uStack_4 = 0xffffffff;
  if (piVar4 == (int *)0x0) {
    ExceptionList = pvStack_c;
    return (int *)0x0;
  }
  iVar3 = param_1[2];
  iVar1 = param_1[1];
  if (piVar4[5] == 0) {
    piVar4[1] = *param_1;
    piVar4[2] = iVar1;
    piVar4[3] = iVar3;
  }
  else {
    *(int *)(piVar4[5] + 0x30) = *param_1;
    *(int *)(piVar4[5] + 0x34) = iVar1;
    *(int *)(piVar4[5] + 0x38) = iVar3;
  }
  if (piVar4[6] != 0) {
    iVar3 = *(int *)(piVar4[6] + 4) + 0x10;
    if (piVar4[5] == 0) {
      FUN_0054ef40(iVar3);
    }
    else {
      FUN_0059ad70(iVar3);
    }
  }
  piVar4[0x11] = 0;
  piVar4[0x12] = 0;
  piVar4[0x13] = 0;
  piVar4[0x14] = 0;
  piVar4[0x15] = 0;
  piVar4[0x16] = 0;
  *(undefined1 *)(piVar4 + 0x4f) = 3;
  (**(code **)(*piVar4 + 0x10))(uStack_20);
  DAT_00bb4a70 = DAT_00bb4a70 + 1;
  piVar4[0x54] = DAT_00b7cb84 + 43200000;
  FUN_00563220(piVar4);
  ExceptionList = (void *)0x0;
  return piVar4;
}

