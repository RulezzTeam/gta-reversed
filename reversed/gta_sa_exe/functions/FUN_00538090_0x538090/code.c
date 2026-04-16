/*
 * Decompiled function
 * Entry address: 0x538090
 * Signature: undefined FUN_00538090(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005326e0 @ 0x5326e0 | (global)
 * CALLEE: FUN_0059ea00 @ 0x59ea00 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0046a760 @ 0x46a760 | (global)
 * CALLEE: FUN_00404090 @ 0x404090 | (global)
 * CALLEE: FUN_00537a10 @ 0x537a10 | (global)
 * CALLEE: thunk_FUN_0156cfd0 @ 0x403e00 | (global)
 * CALLEE: FUN_00822380 @ 0x822380 | (global)
 * CALLEE: FUN_0059b020 @ 0x59b020 | (global)
 * CALLEE: FUN_0054f4c0 @ 0x54f4c0 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059bbf0 @ 0x59bbf0 | (global)
 * CALLEE: FUN_0059f200 @ 0x59f200 | (global)
 * CALLEE: thunk_FUN_01565240 @ 0x410800 | (global)
 * CALLEE: FUN_00404200 @ 0x404200 | (global)
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: char | char
 * TYPE: float10 | float10
 * TYPE: float | float
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_00538090(int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int unaff_EBP;
  int *piVar6;
  float10 fVar7;
  float fVar8;
  int *piStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined1 auStack_20 [16];
  void *pvStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083c931;
  pvStack_c = ExceptionList;
  piVar5 = (int *)(&DAT_00a9b0c8)[param_1[7]];
  piVar6 = (int *)0x0;
  if (piVar5 == (int *)0x0) {
    return (int *)0x0;
  }
  piStack_30 = piVar5;
  if ((short)piVar5[4] == -1) {
    ExceptionList = &pvStack_c;
    cVar2 = (**(code **)(*piVar5 + 0x10))();
    if ((cVar2 == '\x05') && ((*(byte *)((int)piVar5 + 0x13) & 1) != 0)) {
      iVar3 = FUN_00404090(0x38);
      uStack_4 = 1;
      if (iVar3 == 0) {
LAB_0053819e:
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)FUN_00537a10();
      }
    }
    else {
      iVar3 = FUN_00404090(0x38);
      uStack_4 = 2;
      if (iVar3 == 0) goto LAB_0053819e;
      piVar6 = (int *)thunk_FUN_0156cfd0();
    }
    uStack_4 = 0xffffffff;
    (**(code **)(*piVar6 + 0x18))(param_1[7]);
    if ((*(byte *)((int)piVar5 + 0x12) & 0x10) != 0) {
      piVar6[7] = piVar6[7] | 0x10000;
    }
    if ((float)piVar5[6] < _FUN_00858ca0) goto LAB_005381ce;
  }
  else {
    ExceptionList = &pvStack_c;
    iVar3 = FUN_005326e0(0x38);
    uStack_4 = 0;
    if (iVar3 != 0) {
      piVar6 = (int *)FUN_0059ea00();
    }
    uStack_4 = 0xffffffff;
    (**(code **)(*piVar6 + 0x18))(param_1[7]);
    cVar2 = FUN_0046a760(piVar6);
    if ((cVar2 != '\0') &&
       ((*(ushort *)((&DAT_00a9b0c8)[*(short *)((int)piVar6 + 0x22)] + 0x12) & 0x7800) != 0x2800)) {
LAB_005381ce:
      piVar6[7] = piVar6[7] & 0xffffff7f;
    }
  }
  if (((0.05 < ABS((float)param_1[3])) || (0.05 < ABS((float)param_1[4]))) ||
     (((param_1[8] & 0x200U) != 0 && (((float)param_1[3] != 0.0 && ((float)param_1[4] != 0.0)))))) {
    param_1[3] = (int)-(float)param_1[3];
    param_1[4] = (int)-(float)param_1[4];
    param_1[5] = (int)-(float)param_1[5];
    FUN_0054f4c0();
    iStack_28 = param_1[5];
    iStack_24 = param_1[6];
    piStack_30 = (int *)param_1[3];
    iStack_2c = param_1[4];
    if (piVar6[5] == 0) {
      FUN_0054f560();
      FUN_0054f1b0(piVar6[5]);
    }
    FUN_0059bbf0(&piStack_30);
  }
  else {
    if (0.0 <= (float)param_1[5]) {
      fVar7 = (float10)FUN_00822380();
      fVar8 = (float)(fVar7 * (float10)-2.0);
      if (piVar6[5] != 0) {
        FUN_0059b020(fVar8);
        goto LAB_005382ed;
      }
    }
    else {
      fVar7 = (float10)FUN_00822380();
      fVar8 = (float)(fVar7 + fVar7);
      if (piVar6[5] != 0) {
        FUN_0059b020(fVar8);
        goto LAB_005382ed;
      }
    }
    piVar6[4] = (int)fVar8;
  }
LAB_005382ed:
  iVar3 = param_1[2];
  iVar1 = param_1[1];
  if (piVar6[5] == 0) {
    piVar6[1] = *param_1;
    piVar6[2] = iVar1;
    piVar6[3] = iVar3;
  }
  else {
    *(int *)(piVar6[5] + 0x30) = *param_1;
    *(int *)(piVar6[5] + 0x34) = iVar1;
    *(int *)(piVar6[5] + 0x38) = iVar3;
  }
  if ((param_1[8] & 0x400U) != 0) {
    piVar6[7] = piVar6[7] | 0x100000;
  }
  if ((param_1[8] & 0x800U) != 0) {
    piVar6[7] = piVar6[7] | 0x40000000;
  }
  if ((param_1[8] & 0x1000U) != 0) {
    piVar6[7] = piVar6[7] | 0x80000000;
  }
  if ((param_1[8] & 0x100U) != 0) {
    piVar6[7] = piVar6[7] | 0x20000000;
  }
  *(char *)((int)piVar6 + 0x2f) = (char)param_1[8];
  piVar6[0xc] = param_1[9];
  if (param_1[7] == (uint)DAT_008cd6b4) {
    if (piVar6[5] == 0) {
      FUN_0054f560();
      FUN_0054f1b0(piVar6[5]);
    }
    FUN_0054f4c0();
    if (piVar6[5] == 0) {
      FUN_0054f560();
      FUN_0054f1b0(piVar6[5]);
    }
    FUN_0059f200(piVar6[5],0x3face9cc);
  }
  iVar3 = *(int *)((&DAT_00a9b0c8)[*(short *)((int)piVar6 + 0x22)] + 0x14);
  if (iVar3 != 0) {
    if ((*(byte *)(iVar3 + 0x29) & 1) == 0) {
      piVar6[7] = piVar6[7] & 0xfffffffe;
    }
    else {
      cVar2 = *(char *)(iVar3 + 0x28);
      if (cVar2 != '\0') {
        uVar4 = (**(code **)(*piVar6 + 0x24))(auStack_20);
        thunk_FUN_01565240(cVar2,uVar4);
        FUN_00404200(uVar4);
      }
    }
    if (piVar6[5] == 0) {
      piVar5 = piVar6 + 1;
    }
    else {
      piVar5 = (int *)(piVar6[5] + 0x30);
    }
    if (*(float *)(*(int *)(unaff_EBP + 0x14) + 8) + (float)piVar5[2] < 0.0) {
      piVar6[7] = piVar6[7] | 0x100000;
    }
  }
  ExceptionList = pvStack_10;
  return piVar6;
}

