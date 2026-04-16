/*
 * Decompiled function
 * Entry address: 0x64f240
 * Signature: undefined FUN_0064f240(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00609560 @ 0x609560 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * CALLEE: FUN_00540390 @ 0x540390 | (global)
 * CALLEE: FUN_0053fd30 @ 0x53fd30 | (global)
 * CALLEE: FUN_0053fc90 @ 0x53fc90 | (global)
 * CALLEE: FUN_0053cbe0 @ 0x53cbe0 | (global)
 * TYPE: float | float
 * TYPE: int * | int
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: short | short
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_0064f240(float param_1,int param_2,int param_3,int *param_4)

{
  float fVar1;
  float *pfVar2;
  float fVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  float10 fVar12;
  
  iVar8 = FUN_00609560();
  fVar1 = *(float *)((int)param_1 + 0x558);
  bVar5 = false;
  bVar4 = false;
  if (param_4 == (int *)0x0) goto switchD_0064f2f1_caseD_32d;
  iVar9 = (**(code **)(*param_4 + 0x10))();
  if (0x328 < iVar9) {
    switch(iVar9) {
    case 0x32c:
    case 0x330:
    case 0x33d:
      goto switchD_0064f2f1_caseD_32c;
    default:
      goto switchD_0064f2f1_caseD_32d;
    case 0x331:
    case 0x334:
      goto switchD_0064f2f1_caseD_331;
    }
  }
  if (iVar9 < 0x327) {
    if (iVar9 < 0x322) {
      if (((iVar9 != 0x321) && (iVar9 != 0xcb)) && (iVar9 != 0xd0)) {
        if (iVar9 != 0x2c0) goto switchD_0064f2f1_caseD_32d;
switchD_0064f2f1_caseD_331:
        bVar5 = true;
      }
    }
    else {
      if (iVar9 < 0x322) goto switchD_0064f2f1_caseD_32d;
      if (iVar9 < 0x325) goto switchD_0064f2f1_caseD_331;
      if (iVar9 != 0x325) goto switchD_0064f2f1_caseD_32d;
    }
  }
switchD_0064f2f1_caseD_32c:
  bVar4 = bVar5;
  pfVar2 = *(float **)(param_2 + 0x14);
  pfVar11 = pfVar2 + 0xc;
  if (pfVar2 == (float *)0x0) {
    pfVar11 = (float *)(param_2 + 4);
  }
  if (*(int *)((int)param_1 + 0x14) == 0) {
    pfVar10 = (float *)((int)param_1 + 4);
  }
  else {
    pfVar10 = (float *)(*(int *)((int)param_1 + 0x14) + 0x30);
  }
  if ((*pfVar10 - *pfVar11) * *pfVar2 +
      (pfVar10[1] - pfVar11[1]) * pfVar2[1] + (pfVar10[2] - pfVar11[2]) * pfVar2[2] <= 0.0) {
    if (pfVar2 == (float *)0x0) {
      fVar12 = (float10)*(float *)(param_2 + 0x10);
    }
    else {
      fVar12 = (float10)fpatan(-(float10)pfVar2[4],(float10)pfVar2[5]);
    }
    fVar12 = fVar12 - (float10)1.5707964;
  }
  else if (pfVar2 == (float *)0x0) {
    fVar12 = (float10)*(float *)(param_2 + 0x10) + (float10)1.5707964;
  }
  else {
    fVar12 = (float10)fpatan(-(float10)pfVar2[4],(float10)pfVar2[5]);
    fVar12 = fVar12 + (float10)1.5707964;
  }
  param_1 = (float)fVar12;
  if (0.0 <= pfVar2[10]) {
LAB_0064f39f:
    if (3.1415927 < param_1) {
      fVar1 = param_1 - 6.2831855;
      goto switchD_0064f2f1_caseD_32d;
    }
  }
  else {
    param_1 = param_1 + 3.1415927;
    if (3.1415927 < param_1) {
      param_1 = param_1 - 6.2831855;
      goto LAB_0064f39f;
    }
  }
  fVar1 = param_1;
  if (param_1 < -3.1415927) {
    fVar1 = param_1 + 6.2831855;
  }
switchD_0064f2f1_caseD_32d:
  param_1 = fVar1;
  if (*(int *)(param_2 + 0x490) != 0) {
    return 1;
  }
  if (*(short *)(iVar8 + 0x10e) == 0) {
    if (bVar4) {
      cVar6 = FUN_00540390(0);
      if (cVar6 != '\0') {
        return 1;
      }
    }
    else {
      fVar1 = (float)(DAT_00b7cb84 - param_3);
      if (DAT_00b7cb84 - param_3 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      if (fVar1 <= _DAT_008d2ed8) {
        return 0;
      }
    }
    sVar7 = FUN_0053fd30();
    fVar1 = (float)(int)sVar7;
    sVar7 = FUN_0053fc90();
    fVar3 = (float)(int)sVar7;
    fVar12 = (float10)FUN_0053cbe0(0,0,-fVar3,fVar1);
    fVar12 = fVar12 - (float10)DAT_00b6f178;
    if (fVar12 <= (float10)param_1 + (float10)3.1415927) {
      if (fVar12 < (float10)param_1 - (float10)3.1415927) {
        fVar12 = fVar12 + (float10)6.2831855;
      }
    }
    else {
      fVar12 = fVar12 - (float10)6.2831855;
    }
    if ((0.75 < SQRT(fVar3 * fVar3 + fVar1 * fVar1) * 0.0078125) &&
       ((float10)0.7853982 < ABS(fVar12 - (float10)param_1))) {
      return 1;
    }
  }
  return 0;
}

