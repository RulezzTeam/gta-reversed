/*
 * Decompiled function
 * Entry address: 0x702080
 * Signature: undefined FUN_00702080(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00734e90 @ 0x734e90 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: uint | uint
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00702080(uint param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iStack_14;
  int iStack_10;
  int iStack_8;
  int iStack_4;
  
  iVar15 = DAT_00c40318;
  iStack_8 = DAT_00c40314;
  iStack_14 = DAT_00c40318;
  (**(code **)(DAT_00c97b24 + 0x20))(9,1);
  (**(code **)(DAT_00c97b24 + 0x20))(0xe,0);
  (**(code **)(DAT_00c97b24 + 0x20))(6,1);
  (**(code **)(DAT_00c97b24 + 0x20))(8,0);
  (**(code **)(DAT_00c97b24 + 0x20))(1,DAT_00c402d8);
  (**(code **)(DAT_00c97b24 + 0x20))(0xc,0);
  (**(code **)(DAT_00c97b24 + 0x20))(10,5);
  (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
  DAT_00c5f960 = 0;
  DAT_00c5f95c = 0;
  DAT_00c5f958 = 0;
  DAT_00c5f970 = 0;
  DAT_00c5f96c = 0;
  DAT_00c5f964 = 1.0 / *(float *)(DAT_00c1703c + 0x80);
  DAT_00c5f97c = 0;
  DAT_00c5f98c = 0x3f800000;
  DAT_00c5f988 = 0x3f800000;
  iVar5 = DAT_00c17048;
  iVar10 = DAT_00c17044;
  if (DAT_008d510b == '\0') {
    iVar5 = iVar15;
    iVar10 = iStack_8;
  }
  DAT_00c5f974 = (float)iVar10;
  DAT_00c5f978 = (float)iVar5;
  DAT_00c5f980 = 1.0 / *(float *)(DAT_00c1703c + 0x80);
  DAT_00c4b950 = 0;
  (**(code **)(DAT_00c97b24 + 0x20))(6,1);
  if (0 < param_2) {
    (**(code **)(DAT_00c97b24 + 0x20))(9,2);
    iVar10 = DAT_00c402d8;
    iVar5 = DAT_00c1703c;
    iVar7 = 0;
    iStack_10 = 0;
    iVar15 = DAT_00c4b950;
    if (3 < param_2) {
      fVar2 = (float)_DAT_008d5120;
      iStack_4 = 3;
      fVar1 = (float)_DAT_008d511c;
      do {
        iVar7 = *(int *)(iVar10 + 0x10);
        iVar8 = iStack_14 / 2;
        iVar11 = iStack_8 / 2;
        iVar13 = iVar15 + 2;
        (&DAT_00c5f96c)[iVar15 * 7] = fVar1 / (float)*(int *)(iVar10 + 0xc);
        (&DAT_00c5f970)[iVar15 * 7] = fVar2 / (float)iVar7;
        (&DAT_00c5f958)[iVar15 * 7] = 0;
        (&DAT_00c5f95c)[iVar15 * 7] = 0;
        (&DAT_00c5f960)[iVar15 * 7] = 0;
        (&DAT_00c5f964)[iVar15 * 7] = 1.0 / *(float *)(iVar5 + 0x80);
        iVar7 = *(int *)(iVar10 + 0x10);
        (&DAT_00c5f988)[iVar15 * 7] = (float)iStack_8 / (float)*(int *)(iVar10 + 0xc);
        (&DAT_00c5f98c)[iVar15 * 7] = (float)iStack_14 / (float)iVar7;
        (&DAT_00c5f974)[iVar15 * 7] = (float)(iVar11 + 1);
        (&DAT_00c5f978)[iVar15 * 7] = (float)(iVar8 + 1);
        (&DAT_00c5f97c)[iVar15 * 7] = 0;
        (&DAT_00c5f980)[iVar15 * 7] = 1.0 / *(float *)(iVar5 + 0x80);
        (&DAT_00c5f968)[iVar15 * 7] = 0xffffffff;
        (&DAT_00c5f984)[iVar15 * 7] = 0xffffffff;
        iVar7 = *(int *)(iVar10 + 0x10);
        iVar9 = iVar8 / 2;
        iVar12 = iVar11 / 2;
        (&DAT_00c5f96c)[iVar13 * 7] = fVar1 / (float)*(int *)(iVar10 + 0xc);
        (&DAT_00c5f970)[iVar13 * 7] = fVar2 / (float)iVar7;
        (&DAT_00c5f958)[iVar13 * 7] = 0;
        (&DAT_00c5f95c)[iVar13 * 7] = 0;
        (&DAT_00c5f960)[iVar13 * 7] = 0;
        (&DAT_00c5f964)[iVar13 * 7] = 1.0 / *(float *)(iVar5 + 0x80);
        iVar14 = iVar15 + 4;
        iVar7 = *(int *)(iVar10 + 0x10);
        (&DAT_00c5f988)[iVar13 * 7] = (float)iVar11 / (float)*(int *)(iVar10 + 0xc);
        (&DAT_00c5f98c)[iVar13 * 7] = (float)iVar8 / (float)iVar7;
        (&DAT_00c5f974)[iVar13 * 7] = (float)(iVar12 + 1);
        (&DAT_00c5f978)[iVar13 * 7] = (float)(iVar9 + 1);
        (&DAT_00c5f97c)[iVar13 * 7] = 0;
        (&DAT_00c5f980)[iVar13 * 7] = 1.0 / *(float *)(iVar5 + 0x80);
        (&DAT_00c5f968)[iVar13 * 7] = 0xffffffff;
        (&DAT_00c5f984)[iVar13 * 7] = 0xffffffff;
        iVar7 = *(int *)(iVar10 + 0x10);
        iVar8 = iVar9 / 2;
        iVar11 = iVar12 / 2;
        (&DAT_00c5f96c)[iVar14 * 7] = fVar1 / (float)*(int *)(iVar10 + 0xc);
        (&DAT_00c5f970)[iVar14 * 7] = fVar2 / (float)iVar7;
        (&DAT_00c5f958)[iVar14 * 7] = 0;
        (&DAT_00c5f95c)[iVar14 * 7] = 0;
        (&DAT_00c5f960)[iVar14 * 7] = 0;
        (&DAT_00c5f964)[iVar14 * 7] = 1.0 / *(float *)(iVar5 + 0x80);
        iVar7 = *(int *)(iVar10 + 0x10);
        (&DAT_00c5f988)[iVar14 * 7] = (float)iVar12 / (float)*(int *)(iVar10 + 0xc);
        (&DAT_00c5f98c)[iVar14 * 7] = (float)iVar9 / (float)iVar7;
        iVar9 = iVar15 + 6;
        (&DAT_00c5f974)[iVar14 * 7] = (float)(iVar11 + 1);
        (&DAT_00c5f978)[iVar14 * 7] = (float)(iVar8 + 1);
        (&DAT_00c5f97c)[iVar14 * 7] = 0;
        (&DAT_00c5f980)[iVar14 * 7] = 1.0 / *(float *)(iVar5 + 0x80);
        (&DAT_00c5f968)[iVar14 * 7] = 0xffffffff;
        (&DAT_00c5f984)[iVar14 * 7] = 0xffffffff;
        iVar7 = *(int *)(iVar10 + 0x10);
        iStack_8 = iVar11 / 2;
        iStack_14 = iVar8 / 2;
        iVar15 = iVar15 + 8;
        (&DAT_00c5f96c)[iVar9 * 7] = fVar1 / (float)*(int *)(iVar10 + 0xc);
        (&DAT_00c5f970)[iVar9 * 7] = fVar2 / (float)iVar7;
        (&DAT_00c5f958)[iVar9 * 7] = 0;
        (&DAT_00c5f95c)[iVar9 * 7] = 0;
        (&DAT_00c5f960)[iVar9 * 7] = 0;
        (&DAT_00c5f964)[iVar9 * 7] = 1.0 / *(float *)(iVar5 + 0x80);
        iVar7 = *(int *)(iVar10 + 0x10);
        (&DAT_00c5f988)[iVar9 * 7] = (float)iVar11 / (float)*(int *)(iVar10 + 0xc);
        (&DAT_00c5f98c)[iVar9 * 7] = (float)iVar8 / (float)iVar7;
        (&DAT_00c5f974)[iVar9 * 7] = (float)(iStack_8 + 1);
        (&DAT_00c5f978)[iVar9 * 7] = (float)(iStack_14 + 1);
        (&DAT_00c5f97c)[iVar9 * 7] = 0;
        DAT_00c4b950 = iVar15;
        (&DAT_00c5f980)[iVar9 * 7] = 1.0 / *(float *)(iVar5 + 0x80);
        (&DAT_00c5f968)[iVar9 * 7] = 0xffffffff;
        (&DAT_00c5f984)[iVar9 * 7] = 0xffffffff;
        iVar7 = iStack_10 + 4;
        iStack_4 = iStack_4 + 4;
        iStack_10 = iVar7;
      } while (iStack_4 < param_2);
    }
    if (iVar7 < param_2) {
      fVar2 = (float)_DAT_008d5120;
      param_2 = param_2 - iVar7;
      fVar1 = (float)_DAT_008d511c;
      iVar7 = iStack_8;
      do {
        iVar8 = *(int *)(iVar10 + 0x10);
        iStack_8 = iVar7 / 2;
        iVar9 = iStack_14 / 2;
        (&DAT_00c5f96c)[iVar15 * 7] = fVar1 / (float)*(int *)(iVar10 + 0xc);
        (&DAT_00c5f970)[iVar15 * 7] = fVar2 / (float)iVar8;
        (&DAT_00c5f958)[iVar15 * 7] = 0;
        (&DAT_00c5f95c)[iVar15 * 7] = 0;
        (&DAT_00c5f960)[iVar15 * 7] = 0;
        (&DAT_00c5f964)[iVar15 * 7] = 1.0 / *(float *)(iVar5 + 0x80);
        iVar8 = *(int *)(iVar10 + 0x10);
        (&DAT_00c5f988)[iVar15 * 7] = (float)iVar7 / (float)*(int *)(iVar10 + 0xc);
        (&DAT_00c5f98c)[iVar15 * 7] = (float)iStack_14 / (float)iVar8;
        (&DAT_00c5f974)[iVar15 * 7] = (float)(iStack_8 + 1);
        (&DAT_00c5f978)[iVar15 * 7] = (float)(iVar9 + 1);
        (&DAT_00c5f97c)[iVar15 * 7] = 0;
        DAT_00c4b950 = iVar15 + 2;
        (&DAT_00c5f980)[iVar15 * 7] = 1.0 / *(float *)(iVar5 + 0x80);
        (&DAT_00c5f968)[iVar15 * 7] = 0xffffffff;
        (&DAT_00c5f984)[iVar15 * 7] = 0xffffffff;
        param_2 = param_2 + -1;
        iVar7 = iStack_8;
        iVar15 = iVar15 + 2;
        iStack_14 = iVar9;
      } while (param_2 != 0);
    }
  }
  (**(code **)(DAT_00c97b24 + 0x20))(10,5);
  (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
  iVar15 = DAT_00c4b950;
  iVar10 = DAT_00c1703c;
  (&DAT_00c5f958)[DAT_00c4b950 * 7] = 0;
  (&DAT_00c5f95c)[DAT_00c4b950 * 7] = 0;
  (&DAT_00c5f960)[DAT_00c4b950 * 7] = 0;
  iVar7 = DAT_00c4b950 + 2;
  (&DAT_00c5f964)[DAT_00c4b950 * 7] = 1.0 / *(float *)(iVar10 + 0x80);
  (&DAT_00c5f974)[DAT_00c4b950 * 7] = (float)(iStack_8 + 1);
  (&DAT_00c5f978)[DAT_00c4b950 * 7] = (float)(iStack_14 + 1);
  (&DAT_00c5f97c)[DAT_00c4b950 * 7] = 0;
  param_1 = ((param_1 | 0xffff8000) << 8 | param_1) << 8 | param_1;
  iVar5 = DAT_00c4b950 * 7;
  DAT_00c4b950 = iVar7;
  (&DAT_00c5f980)[iVar5] = 1.0 / *(float *)(iVar10 + 0x80);
  (&DAT_00c5f968)[iVar15 * 7] = param_1;
  (&DAT_00c5f984)[iVar15 * 7] = param_1;
  if (0 < param_3) {
    if (2 < iVar7) {
      FUN_00734e90(4,&DAT_00c5f958,iVar7);
    }
    DAT_00c4b950 = 0;
    if (DAT_008d510a == '\0') {
      (**(code **)(DAT_00c97b24 + 0x20))(9,3);
    }
    else {
      (**(code **)(DAT_00c97b24 + 0x20))(9,2);
    }
    iVar8 = DAT_00c402d8;
    cVar6 = DAT_00c402cd;
    iVar15 = DAT_00c17048;
    iVar10 = DAT_00c17044;
    iVar5 = DAT_00c1703c;
    if (DAT_008d510b == '\0') {
      iVar9 = 0;
      iStack_10 = 0;
      if (3 < param_3) {
        fVar2 = (float)iStack_14;
        param_2 = 3;
        fVar1 = (float)iStack_8;
        fVar3 = (float)DAT_00c17044;
        fVar4 = (float)DAT_00c17048;
        do {
          (&DAT_00c5f96c)[DAT_00c4b950 * 7] = 0;
          (&DAT_00c5f970)[DAT_00c4b950 * 7] = 0;
          (&DAT_00c5f958)[DAT_00c4b950 * 7] = 0;
          (&DAT_00c5f95c)[DAT_00c4b950 * 7] = 0;
          (&DAT_00c5f960)[DAT_00c4b950 * 7] = 0;
          (&DAT_00c5f964)[DAT_00c4b950 * 7] = 1.0 / *(float *)(iVar5 + 0x80);
          iVar7 = *(int *)(iVar8 + 0x10);
          (&DAT_00c5f988)[DAT_00c4b950 * 7] = fVar1 / (float)*(int *)(iVar8 + 0xc);
          (&DAT_00c5f98c)[DAT_00c4b950 * 7] = fVar2 / (float)iVar7;
          (&DAT_00c5f974)[DAT_00c4b950 * 7] = fVar3;
          (&DAT_00c5f978)[DAT_00c4b950 * 7] = fVar4;
          (&DAT_00c5f97c)[DAT_00c4b950 * 7] = 0;
          (&DAT_00c5f980)[DAT_00c4b950 * 7] = 1.0 / *(float *)(iVar5 + 0x80);
          if (cVar6 == '\0') {
            (&DAT_00c5f968)[DAT_00c4b950 * 7] = param_4 << 0x18;
            (&DAT_00c5f984)[DAT_00c4b950 * 7] = param_4 << 0x18;
          }
          else {
            (&DAT_00c5f968)[DAT_00c4b950 * 7] = 0xffffffff;
            (&DAT_00c5f984)[DAT_00c4b950 * 7] = 0xffffffff;
          }
          iVar9 = DAT_00c4b950 + 2;
          (&DAT_00c5f96c)[iVar9 * 7] = 0;
          (&DAT_00c5f970)[iVar9 * 7] = 0;
          (&DAT_00c5f958)[iVar9 * 7] = 0;
          (&DAT_00c5f95c)[iVar9 * 7] = 0;
          (&DAT_00c5f960)[iVar9 * 7] = 0;
          (&DAT_00c5f964)[iVar9 * 7] = 1.0 / *(float *)(iVar5 + 0x80);
          iVar7 = *(int *)(iVar8 + 0x10);
          (&DAT_00c5f988)[iVar9 * 7] = fVar1 / (float)*(int *)(iVar8 + 0xc);
          (&DAT_00c5f98c)[iVar9 * 7] = fVar2 / (float)iVar7;
          (&DAT_00c5f974)[iVar9 * 7] = fVar3;
          (&DAT_00c5f978)[iVar9 * 7] = fVar4;
          (&DAT_00c5f97c)[iVar9 * 7] = 0;
          (&DAT_00c5f980)[iVar9 * 7] = 1.0 / *(float *)(iVar5 + 0x80);
          if (cVar6 == '\0') {
            (&DAT_00c5f968)[iVar9 * 7] = param_4 << 0x18;
            (&DAT_00c5f984)[iVar9 * 7] = param_4 << 0x18;
          }
          else {
            (&DAT_00c5f968)[iVar9 * 7] = 0xffffffff;
            (&DAT_00c5f984)[iVar9 * 7] = 0xffffffff;
          }
          iVar9 = DAT_00c4b950 + 4;
          (&DAT_00c5f96c)[iVar9 * 7] = 0;
          (&DAT_00c5f970)[iVar9 * 7] = 0;
          (&DAT_00c5f958)[iVar9 * 7] = 0;
          (&DAT_00c5f95c)[iVar9 * 7] = 0;
          (&DAT_00c5f960)[iVar9 * 7] = 0;
          (&DAT_00c5f964)[iVar9 * 7] = 1.0 / *(float *)(iVar5 + 0x80);
          iVar7 = *(int *)(iVar8 + 0x10);
          (&DAT_00c5f988)[iVar9 * 7] = fVar1 / (float)*(int *)(iVar8 + 0xc);
          (&DAT_00c5f98c)[iVar9 * 7] = fVar2 / (float)iVar7;
          (&DAT_00c5f974)[iVar9 * 7] = fVar3;
          (&DAT_00c5f978)[iVar9 * 7] = fVar4;
          (&DAT_00c5f97c)[iVar9 * 7] = 0;
          (&DAT_00c5f980)[iVar9 * 7] = 1.0 / *(float *)(iVar5 + 0x80);
          if (cVar6 == '\0') {
            (&DAT_00c5f968)[iVar9 * 7] = param_4 << 0x18;
            (&DAT_00c5f984)[iVar9 * 7] = param_4 << 0x18;
          }
          else {
            (&DAT_00c5f968)[iVar9 * 7] = 0xffffffff;
            (&DAT_00c5f984)[iVar9 * 7] = 0xffffffff;
          }
          iVar11 = -1;
          iVar9 = DAT_00c4b950 + 6;
          (&DAT_00c5f96c)[iVar9 * 7] = 0;
          (&DAT_00c5f970)[iVar9 * 7] = 0;
          (&DAT_00c5f958)[iVar9 * 7] = 0;
          (&DAT_00c5f95c)[iVar9 * 7] = 0;
          (&DAT_00c5f960)[iVar9 * 7] = 0;
          (&DAT_00c5f964)[iVar9 * 7] = 1.0 / *(float *)(iVar5 + 0x80);
          iVar7 = *(int *)(iVar8 + 0x10);
          (&DAT_00c5f988)[iVar9 * 7] = fVar1 / (float)*(int *)(iVar8 + 0xc);
          (&DAT_00c5f98c)[iVar9 * 7] = fVar2 / (float)iVar7;
          (&DAT_00c5f974)[iVar9 * 7] = fVar3;
          (&DAT_00c5f978)[iVar9 * 7] = fVar4;
          (&DAT_00c5f97c)[iVar9 * 7] = 0;
          (&DAT_00c5f980)[iVar9 * 7] = 1.0 / *(float *)(iVar5 + 0x80);
          if (cVar6 == '\0') {
            iVar11 = param_4 << 0x18;
          }
          (&DAT_00c5f968)[iVar9 * 7] = iVar11;
          (&DAT_00c5f984)[iVar9 * 7] = iVar11;
          iVar9 = iStack_10 + 4;
          param_2 = param_2 + 4;
          DAT_00c4b950 = DAT_00c4b950 + 8;
          iStack_10 = iVar9;
        } while (param_2 < param_3);
      }
      iVar7 = DAT_00c4b950;
      if (iVar9 < param_3) {
        param_3 = param_3 - iVar9;
        do {
          (&DAT_00c5f96c)[DAT_00c4b950 * 7] = 0;
          (&DAT_00c5f970)[DAT_00c4b950 * 7] = 0;
          (&DAT_00c5f958)[DAT_00c4b950 * 7] = 0;
          (&DAT_00c5f95c)[DAT_00c4b950 * 7] = 0;
          (&DAT_00c5f960)[DAT_00c4b950 * 7] = 0;
          (&DAT_00c5f964)[DAT_00c4b950 * 7] = 1.0 / *(float *)(iVar5 + 0x80);
          iVar7 = *(int *)(iVar8 + 0x10);
          (&DAT_00c5f988)[DAT_00c4b950 * 7] = (float)iStack_8 / (float)*(int *)(iVar8 + 0xc);
          (&DAT_00c5f98c)[DAT_00c4b950 * 7] = (float)iStack_14 / (float)iVar7;
          (&DAT_00c5f974)[DAT_00c4b950 * 7] = (float)iVar10;
          (&DAT_00c5f978)[DAT_00c4b950 * 7] = (float)iVar15;
          (&DAT_00c5f97c)[DAT_00c4b950 * 7] = 0;
          (&DAT_00c5f980)[DAT_00c4b950 * 7] = 1.0 / *(float *)(iVar5 + 0x80);
          if (cVar6 == '\0') {
            iVar7 = param_4 << 0x18;
          }
          else {
            iVar7 = -1;
          }
          (&DAT_00c5f968)[DAT_00c4b950 * 7] = iVar7;
          (&DAT_00c5f984)[DAT_00c4b950 * 7] = iVar7;
          DAT_00c4b950 = DAT_00c4b950 + 2;
          param_3 = param_3 + -1;
          iVar7 = DAT_00c4b950;
        } while (param_3 != 0);
      }
    }
    else {
      iVar10 = 0;
      iStack_10 = 0;
      iVar7 = DAT_00c4b950;
      if (3 < param_3) {
        fVar2 = (float)iStack_14;
        fVar1 = (float)iStack_8;
        iVar9 = param_4 << 0x18;
        fVar3 = (float)DAT_00c17044;
        iVar15 = 3;
        fVar4 = (float)DAT_00c17048;
        do {
          (&DAT_00c5f96c)[iVar7 * 7] = 0;
          (&DAT_00c5f970)[iVar7 * 7] = 0;
          (&DAT_00c5f958)[iVar7 * 7] = 0;
          (&DAT_00c5f95c)[iVar7 * 7] = 0;
          (&DAT_00c5f960)[iVar7 * 7] = 0;
          iVar11 = iVar7 + 2;
          (&DAT_00c5f964)[iVar7 * 7] = 1.0 / *(float *)(iVar5 + 0x80);
          iVar10 = *(int *)(iVar8 + 0x10);
          (&DAT_00c5f988)[iVar7 * 7] = fVar1 / (float)*(int *)(iVar8 + 0xc);
          (&DAT_00c5f98c)[iVar7 * 7] = fVar2 / (float)iVar10;
          (&DAT_00c5f974)[iVar7 * 7] = fVar3;
          (&DAT_00c5f978)[iVar7 * 7] = fVar4;
          (&DAT_00c5f97c)[iVar7 * 7] = 0;
          (&DAT_00c5f980)[iVar7 * 7] = 1.0 / *(float *)(iVar5 + 0x80);
          (&DAT_00c5f968)[iVar7 * 7] = iVar9;
          (&DAT_00c5f984)[iVar7 * 7] = iVar9;
          (&DAT_00c5f96c)[iVar11 * 7] = 0;
          (&DAT_00c5f970)[iVar11 * 7] = 0;
          (&DAT_00c5f958)[iVar11 * 7] = 0;
          (&DAT_00c5f95c)[iVar11 * 7] = 0;
          (&DAT_00c5f960)[iVar11 * 7] = 0;
          iVar12 = iVar7 + 4;
          (&DAT_00c5f964)[iVar11 * 7] = 1.0 / *(float *)(iVar5 + 0x80);
          iVar10 = *(int *)(iVar8 + 0x10);
          (&DAT_00c5f988)[iVar11 * 7] = fVar1 / (float)*(int *)(iVar8 + 0xc);
          (&DAT_00c5f98c)[iVar11 * 7] = fVar2 / (float)iVar10;
          (&DAT_00c5f974)[iVar11 * 7] = fVar3;
          (&DAT_00c5f978)[iVar11 * 7] = fVar4;
          (&DAT_00c5f97c)[iVar11 * 7] = 0;
          (&DAT_00c5f980)[iVar11 * 7] = 1.0 / *(float *)(iVar5 + 0x80);
          (&DAT_00c5f968)[iVar11 * 7] = iVar9;
          (&DAT_00c5f984)[iVar11 * 7] = iVar9;
          (&DAT_00c5f96c)[iVar12 * 7] = 0;
          (&DAT_00c5f970)[iVar12 * 7] = 0;
          (&DAT_00c5f958)[iVar12 * 7] = 0;
          (&DAT_00c5f95c)[iVar12 * 7] = 0;
          (&DAT_00c5f960)[iVar12 * 7] = 0;
          (&DAT_00c5f964)[iVar12 * 7] = 1.0 / *(float *)(iVar5 + 0x80);
          iVar10 = *(int *)(iVar8 + 0x10);
          (&DAT_00c5f988)[iVar12 * 7] = fVar1 / (float)*(int *)(iVar8 + 0xc);
          (&DAT_00c5f98c)[iVar12 * 7] = fVar2 / (float)iVar10;
          (&DAT_00c5f974)[iVar12 * 7] = fVar3;
          (&DAT_00c5f978)[iVar12 * 7] = fVar4;
          (&DAT_00c5f97c)[iVar12 * 7] = 0;
          (&DAT_00c5f980)[iVar12 * 7] = 1.0 / *(float *)(iVar5 + 0x80);
          (&DAT_00c5f968)[iVar12 * 7] = iVar9;
          (&DAT_00c5f984)[iVar12 * 7] = iVar9;
          iVar11 = iVar7 + 6;
          (&DAT_00c5f96c)[iVar11 * 7] = 0;
          (&DAT_00c5f970)[iVar11 * 7] = 0;
          (&DAT_00c5f958)[iVar11 * 7] = 0;
          (&DAT_00c5f95c)[iVar11 * 7] = 0;
          (&DAT_00c5f960)[iVar11 * 7] = 0;
          iVar7 = iVar7 + 8;
          iVar15 = iVar15 + 4;
          (&DAT_00c5f964)[iVar11 * 7] = 1.0 / *(float *)(iVar5 + 0x80);
          iVar10 = *(int *)(iVar8 + 0x10);
          (&DAT_00c5f988)[iVar11 * 7] = fVar1 / (float)*(int *)(iVar8 + 0xc);
          (&DAT_00c5f98c)[iVar11 * 7] = fVar2 / (float)iVar10;
          (&DAT_00c5f974)[iVar11 * 7] = fVar3;
          (&DAT_00c5f978)[iVar11 * 7] = fVar4;
          (&DAT_00c5f97c)[iVar11 * 7] = 0;
          DAT_00c4b950 = iVar7;
          (&DAT_00c5f980)[iVar11 * 7] = 1.0 / *(float *)(iVar5 + 0x80);
          (&DAT_00c5f968)[iVar11 * 7] = iVar9;
          (&DAT_00c5f984)[iVar11 * 7] = iVar9;
          iVar10 = iStack_10 + 4;
          iStack_10 = iVar10;
        } while (iVar15 < param_3);
      }
      if (iVar10 < param_3) {
        fVar1 = (float)DAT_00c17044;
        param_3 = param_3 - iVar10;
        fVar2 = (float)DAT_00c17048;
        do {
          (&DAT_00c5f96c)[iVar7 * 7] = 0;
          (&DAT_00c5f970)[iVar7 * 7] = 0;
          (&DAT_00c5f958)[iVar7 * 7] = 0;
          (&DAT_00c5f95c)[iVar7 * 7] = 0;
          (&DAT_00c5f960)[iVar7 * 7] = 0;
          iVar15 = iVar7 + 2;
          param_3 = param_3 + -1;
          (&DAT_00c5f964)[iVar7 * 7] = 1.0 / *(float *)(iVar5 + 0x80);
          iVar10 = *(int *)(iVar8 + 0x10);
          (&DAT_00c5f988)[iVar7 * 7] = (float)iStack_8 / (float)*(int *)(iVar8 + 0xc);
          (&DAT_00c5f98c)[iVar7 * 7] = (float)iStack_14 / (float)iVar10;
          (&DAT_00c5f974)[iVar7 * 7] = fVar1;
          (&DAT_00c5f978)[iVar7 * 7] = fVar2;
          (&DAT_00c5f97c)[iVar7 * 7] = 0;
          DAT_00c4b950 = iVar15;
          (&DAT_00c5f980)[iVar7 * 7] = 1.0 / *(float *)(iVar5 + 0x80);
          (&DAT_00c5f968)[iVar7 * 7] = param_4 << 0x18;
          (&DAT_00c5f984)[iVar7 * 7] = param_4 << 0x18;
          iVar7 = iVar15;
        } while (param_3 != 0);
      }
    }
  }
  if (2 < iVar7) {
    FUN_00734e90(4,&DAT_00c5f958,iVar7);
  }
  DAT_00c4b950 = 0;
  (**(code **)(DAT_00c97b24 + 0x20))(0xe,0);
  (**(code **)(DAT_00c97b24 + 0x20))(6,1);
  (**(code **)(DAT_00c97b24 + 0x20))(8,1);
  (**(code **)(DAT_00c97b24 + 0x20))(1,0);
  (**(code **)(DAT_00c97b24 + 0x20))(0xc,0);
  (**(code **)(DAT_00c97b24 + 0x20))(10,5);
  (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
  return;
}

