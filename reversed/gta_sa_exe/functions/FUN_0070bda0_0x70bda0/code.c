/*
 * Decompiled function
 * Entry address: 0x70bda0
 * Signature: undefined FUN_0070bda0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0070f9b0 @ 0x70f9b0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: thunk_FUN_00401efa @ 0x70ba00 | (global)
 * CALLEE: FUN_00707390 @ 0x707390 | (global)
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: bool | bool
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0070bda0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  float *pfVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  bool bVar12;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined4 uStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  cVar6 = FUN_0070f9b0();
  uVar11 = DAT_00c403e0;
  if ((cVar6 != '\0') || ((short)DAT_00b7c4e8 == 0)) {
    return;
  }
  uStack_38 = 0x40900000;
  if (*(int *)(param_1 + 0x14) == 0) {
    pfVar7 = (float *)(param_1 + 4);
  }
  else {
    pfVar7 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
  }
  fStack_24 = *pfVar7;
  fStack_20 = pfVar7[1];
  fStack_1c = pfVar7[2];
  if (DAT_00b6f03c == 0) {
    pfVar7 = (float *)&DAT_00b6f02c;
  }
  else {
    pfVar7 = (float *)(DAT_00b6f03c + 0x30);
  }
  fStack_14 = pfVar7[1];
  fStack_18 = *pfVar7;
  fStack_10 = pfVar7[2];
  fVar2 = (fStack_20 - fStack_14) * (fStack_20 - fStack_14) +
          (fStack_24 - fStack_18) * (fStack_24 - fStack_18);
  if (DAT_00b5f851 != '\0') {
    fVar2 = fVar2 / (_DAT_00b6f118 * _DAT_00b6f118 * 4.0);
  }
  switch(param_2) {
  case 2:
  case 3:
  case 4:
    bVar12 = fVar2 < 20736.0;
    fVar1 = 144.0;
    break;
  case 5:
    bVar12 = fVar2 < 82944.0;
    fVar1 = 288.0;
    break;
  default:
    bVar12 = fVar2 < 324.0;
    fVar1 = 18.0;
  }
  if (!bVar12) {
    return;
  }
  uVar8 = DAT_00b7c4e8;
  if (fVar1 * 0.75 <= SQRT(fVar2)) {
    uVar8 = FUN_00821b40();
  }
  uVar10 = (uint)*(short *)(param_1 + 0x22);
  pfVar7 = (float *)FUN_00535300();
  uVar5 = DAT_00c403f0;
  uVar4 = DAT_00c403e8;
  uVar3 = DAT_00b7c4e8;
  fStack_3c = 1.0;
  fStack_44 = pfVar7[4] - pfVar7[1];
  fStack_40 = pfVar7[3] - *pfVar7;
  if (uVar10 < 0x1e2) {
    if (uVar10 != 0x1e1) {
      switch(uVar10) {
      case 0x1a1:
      case 0x1a9:
      case 0x1bf:
      case 0x1d5:
switchD_0070bf55_caseD_1a1:
        fStack_3c = 0.5;
        fStack_40 = fStack_40 * 3.0;
        fStack_44 = fStack_44 * 1.4;
      default:
        goto switchD_0070bf55_caseD_1a2;
      case 0x1c0:
      case 0x1cd:
      case 0x1ce:
        break;
      case 0x1cf:
      case 0x1d4:
        goto switchD_0070bf55_caseD_1cf;
      case 0x1d1:
switchD_0070bf55_caseD_1d1:
        fStack_3c = 0.2;
        fStack_44 = fStack_44 * 1.5;
        fStack_40 = fStack_40 + fStack_40;
        goto switchD_0070bf55_caseD_1a2;
      }
    }
  }
  else {
    if (0x20a < uVar10) {
      if (uVar10 != 0x20b) {
        if (uVar10 == 0x21b) {
          return;
        }
        if (uVar10 == 0xfffffffe) {
          fStack_44 = fStack_44 * 0.9;
          fStack_40 = fStack_40 * 0.4;
        }
        goto switchD_0070bf55_caseD_1a2;
      }
switchD_0070bf55_caseD_1cf:
      fStack_3c = 0.03;
      fStack_44 = fStack_44 * 1.5;
      goto switchD_0070bf55_caseD_1a2;
    }
    if (uVar10 < 0x209) {
      switch(uVar10) {
      case 0x1e7:
      case 0x1f1:
        goto switchD_0070bf55_caseD_1a1;
      default:
        goto switchD_0070bf55_caseD_1a2;
      case 0x1f5:
        goto switchD_0070bf55_caseD_1d1;
      case 0x1fd:
      case 0x1fe:
        break;
      }
    }
  }
  fStack_3c = 0.05;
  fStack_44 = fStack_44 * 1.2;
switchD_0070bf55_caseD_1a2:
  iVar9 = *(int *)(param_1 + 0x14);
  fVar2 = (fStack_44 * 0.5 - pfVar7[4]) * fStack_3c;
  fStack_24 = fStack_24 - fVar2 * *(float *)(iVar9 + 0x10);
  fStack_20 = fStack_20 - fVar2 * *(float *)(iVar9 + 0x14);
  switch(param_2) {
  case 0:
    uVar11 = DAT_00c403e0;
    break;
  case 1:
    fVar2 = ABS(*(float *)(param_1 + 0x648)) * 5.092958 + 1.0;
    uVar11 = DAT_00c403ec;
    if (((*(byte *)(param_1 + 0x36) & 0xf8) != 0x20) || (ABS(*(float *)(iVar9 + 8)) <= 0.6)) {
      fStack_40 = fVar2 * fStack_40;
    }
    else {
      fStack_40 = (ABS(*(float *)(iVar9 + 8)) * 4.0 + fVar2) * fStack_40;
    }
    break;
  case 2:
    iVar9 = FUN_0056e0d0(0xffffffff,0);
    uVar11 = uVar4;
    if (param_1 == iVar9) {
      uStack_38 = 0x42480000;
    }
    break;
  case 3:
  case 5:
    iVar9 = FUN_0056e0d0(0xffffffff,0);
    uVar11 = uVar5;
    uVar8 = uVar3;
    if (param_1 == iVar9) {
      uStack_38 = 0x42480000;
    }
    break;
  case 4:
    fStack_44 = fStack_44 * 1.5;
    fStack_40 = fStack_40 * 2.2;
    uVar11 = uVar5;
  }
  iVar9 = *(int *)(param_1 + 0x14);
  fStack_2c = *(float *)(iVar9 + 0x10);
  fStack_28 = *(float *)(iVar9 + 0x14);
  uStack_c = 0;
  uStack_8 = 0;
  uStack_4 = 0x3f800000;
  FUN_0059c730(&fStack_18,iVar9 + 0x10,&uStack_c);
  fStack_34 = fStack_18;
  fStack_30 = fStack_14;
  fVar2 = SQRT(fStack_18 * fStack_18 + fStack_14 * fStack_14);
  if (fVar2 < 0.5) {
    fVar2 = 1.0 / fVar2;
    fStack_34 = fStack_18 * fVar2 * 0.5;
    fStack_30 = fVar2 * fStack_14 * 0.5;
  }
  iVar9 = *(int *)(param_1 + 0x14);
  if (*(float *)(iVar9 + 0x28) < 0.0) {
    fStack_34 = -fStack_34;
    fStack_30 = -fStack_30;
  }
  if (param_2 == 1) {
    if (0.6 < ABS(*(float *)(iVar9 + 8))) {
      fStack_34 = *(float *)(iVar9 + 0x20);
      fStack_30 = *(float *)(iVar9 + 0x24);
    }
  }
  else if (param_2 == 2) {
    if (0.57 < ABS(*(float *)(iVar9 + 8))) {
      fStack_34 = *(float *)(iVar9 + 0x20);
      fStack_30 = *(float *)(iVar9 + 0x24);
    }
    if (0.57 < ABS(*(float *)(iVar9 + 0x18))) {
      fStack_2c = *(float *)(iVar9 + 0x20);
      fStack_28 = *(float *)(iVar9 + 0x24);
    }
  }
  if (*(char *)(param_1 + 0x42c) < '\0') {
    bVar12 = true;
  }
  else {
    iVar9 = FUN_0056e0d0(0xffffffff,0);
    bVar12 = param_1 == iVar9;
  }
  fStack_3c = (float)CONCAT31(fStack_3c._1_3_,bVar12);
  if ((SQRT(*(float *)(param_1 + 0x4c) * *(float *)(param_1 + 0x4c) +
            *(float *)(param_1 + 0x48) * *(float *)(param_1 + 0x48) +
            *(float *)(param_1 + 0x44) * *(float *)(param_1 + 0x44)) * DAT_00b7cb5c <= 0.1) &&
     (bVar12 == false)) {
    fStack_40 = fStack_40 * 0.5;
    fStack_44 = fStack_44 * 0.5;
    if (*(float *)(*(int *)(param_1 + 0x14) + 0x28) <= 0.0) {
      thunk_FUN_00401efa(param_1 + 1,1,uVar11,&fStack_24,fStack_44 * fStack_2c,fStack_28 * fStack_44
                         ,-(fStack_40 * fStack_34),-(fStack_40 * fStack_30),uVar8,uVar8,uVar8,uVar8,
                         0x40900000,0x3f800000,0,0,0x3dcccccd);
      return;
    }
    thunk_FUN_00401efa(param_1 + 1,1,uVar11,&fStack_24,fStack_44 * fStack_2c,fStack_28 * fStack_44,
                       fStack_40 * fStack_34,fStack_40 * fStack_30,uVar8,uVar8,uVar8,uVar8,
                       0x40900000,0x3f800000,0,0,0x3dcccccd);
    return;
  }
  fStack_40 = fStack_40 * 0.5;
  fStack_44 = fStack_44 * 0.5;
  if (*(float *)(*(int *)(param_1 + 0x14) + 0x28) <= 0.0) {
    FUN_00707390(1,uVar11,&fStack_24,fStack_44 * fStack_2c,fStack_28 * fStack_44,
                 -(fStack_40 * fStack_34),-(fStack_40 * fStack_30),uVar8,uVar8,uVar8,uVar8,uStack_38
                 ,fStack_3c,0x3f800000,0,fStack_3c);
    return;
  }
  FUN_00707390(1,uVar11,&fStack_24,fStack_44 * fStack_2c,fStack_28 * fStack_44,fStack_40 * fStack_34
               ,fStack_40 * fStack_30,uVar8,uVar8,uVar8,uVar8,uStack_38,fStack_3c,0x3f800000,0,
               fStack_3c);
  return;
}

