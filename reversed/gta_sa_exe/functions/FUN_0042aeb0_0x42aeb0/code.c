/*
 * Decompiled function
 * Entry address: 0x42aeb0
 * Signature: undefined FUN_0042aeb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * CALLEE: FUN_0042a750 @ 0x42a750 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: undefined4 * | undefined4
 * TYPE: float10 | float10
 * TYPE: uint | uint
 */

void FUN_0042aeb0(float *param_1)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  float10 fVar15;
  float10 fVar16;
  float *pfStack_4;
  
  iVar5 = (int)param_1;
  iVar12 = *(int *)((int)param_1 + 0x41c);
  iVar11 = *(int *)(iVar12 + 0x14) + 0x30;
  if (*(int *)(iVar12 + 0x14) == 0) {
    iVar11 = iVar12 + 4;
  }
  iVar13 = *(int *)((int)param_1 + 0x14);
  iVar14 = iVar13 + 0x30;
  if (iVar13 == 0) {
    iVar14 = (int)param_1 + 4;
  }
  if (*(int *)(iVar12 + 0x14) == 0) {
    pfVar10 = (float *)(iVar12 + 4);
  }
  else {
    pfVar10 = (float *)(*(int *)(iVar12 + 0x14) + 0x30);
  }
  pfVar6 = (float *)(iVar13 + 0x30);
  if (iVar13 == 0) {
    pfVar6 = (float *)((int)param_1 + 4);
  }
  fVar15 = (float10)FUN_0053cc70(*pfVar10 - *pfVar6,*(float *)(iVar11 + 4) - *(float *)(iVar14 + 4))
  ;
  iVar11 = *(int *)((int)param_1 + 0x41c);
  if (*(int *)(iVar11 + 0x14) == 0) {
    pfVar10 = (float *)(iVar11 + 4);
  }
  else {
    pfVar10 = (float *)(*(int *)(iVar11 + 0x14) + 0x30);
  }
  iVar12 = *(int *)((int)param_1 + 0x14);
  if (iVar12 == 0) {
    pfStack_4 = (float *)((int)param_1 + 4);
  }
  else {
    pfStack_4 = (float *)(iVar12 + 0x30);
  }
  if (*(int *)(iVar11 + 0x14) == 0) {
    param_1 = (float *)(iVar11 + 4);
  }
  else {
    param_1 = (float *)(*(int *)(iVar11 + 0x14) + 0x30);
  }
  pfVar6 = (float *)(iVar12 + 0x30);
  if (iVar12 == 0) {
    pfVar6 = (float *)(iVar5 + 4);
  }
  iVar14 = *(int *)(iVar11 + 0x14) + 0x30;
  if (*(int *)(iVar11 + 0x14) == 0) {
    iVar14 = iVar11 + 4;
  }
  iVar13 = iVar12 + 0x30;
  if (iVar12 == 0) {
    iVar13 = iVar5 + 4;
  }
  if (*(int *)(iVar11 + 0x14) == 0) {
    iVar11 = iVar11 + 4;
  }
  else {
    iVar11 = *(int *)(iVar11 + 0x14) + 0x30;
  }
  iVar7 = iVar12 + 0x30;
  if (iVar12 == 0) {
    iVar7 = iVar5 + 4;
  }
  fVar3 = SQRT((*pfVar10 - *pfStack_4) * (*param_1 - *pfVar6) +
               (*(float *)(iVar14 + 4) - *(float *)(iVar13 + 4)) *
               (*(float *)(iVar11 + 4) - *(float *)(iVar7 + 4)));
  if (fVar3 <= (float)*(byte *)(iVar5 + 0x3d8) + (float)*(byte *)(iVar5 + 0x3d8)) {
    fVar16 = (float10)FUN_0053cc70(*(undefined4 *)(iVar12 + 0x10),*(undefined4 *)(iVar12 + 0x14));
    fVar16 = (float10)(float)(fVar15 + (float10)1.5707964) - fVar16;
    if ((float10)3.1415927 < fVar16) {
      do {
        fVar16 = fVar16 - (float10)6.2831855;
      } while ((float10)3.1415927 < fVar16);
    }
    if (fVar16 < (float10)-3.1415927) {
      do {
        fVar16 = fVar16 + (float10)6.2831855;
      } while (fVar16 < (float10)-3.1415927);
    }
    fVar16 = fVar16 * (float10)-1.0;
    *(float *)(iVar5 + 0x98c) = (float)fVar16;
    if (((float10)1.0 <= fVar16) || ((float10)-1.0 <= fVar16)) {
      if ((float10)1.0 <= fVar16) {
        fVar16 = (float10)1.0;
      }
    }
    else {
      fVar16 = (float10)-1.0;
    }
    iVar11 = *(int *)(iVar5 + 0x41c);
    *(float *)(iVar5 + 0x98c) = (float)fVar16;
    if (*(int *)(iVar11 + 0x14) == 0) {
      iVar12 = iVar11 + 4;
    }
    else {
      iVar12 = *(int *)(iVar11 + 0x14) + 0x30;
    }
    *(float *)(iVar5 + 0x9a8) = *(float *)(iVar12 + 8) + 15.0;
    if (*(int *)(iVar11 + 0x14) == 0) {
      puVar8 = (undefined4 *)(iVar11 + 4);
    }
    else {
      puVar8 = (undefined4 *)(*(int *)(iVar11 + 0x14) + 0x30);
    }
    *(undefined4 *)(iVar5 + 0x3ec) = *puVar8;
    *(undefined4 *)(iVar5 + 0x3f0) = puVar8[1];
    uVar2 = puVar8[2];
    *(float *)(iVar5 + 0x9ac) = *(float *)(iVar5 + 0x9a8);
    *(undefined4 *)(iVar5 + 0x3f4) = uVar2;
    if (*(int *)(iVar5 + 0x14) == 0) {
      iVar11 = iVar5 + 4;
    }
    else {
      iVar11 = *(int *)(iVar5 + 0x14) + 0x30;
    }
    fVar1 = *(float *)(iVar11 + 8);
    *(undefined4 *)(iVar5 + 0x998) = 0x3e99999a;
    fVar1 = *(float *)(iVar5 + 0x9a8) - (*(float *)(iVar5 + 0x4c) * 100.0 + fVar1);
    if (fVar1 <= 0.0) {
      fVar4 = 0.2;
    }
    else {
      fVar4 = 0.1;
    }
    *(float *)(iVar5 + 0x998) = fVar1 * fVar4 + 0.3;
    uVar9 = _rand();
    fVar1 = ((float)(uVar9 & 0xf) - 7.0) * 0.002 + *(float *)(iVar5 + 0x998);
    *(float *)(iVar5 + 0x998) = fVar1;
    if ((1.0 <= fVar1) || (0.0 <= fVar1)) {
      if (1.0 <= fVar1) {
        fVar1 = 1.0;
      }
    }
    else {
      fVar1 = 0.0;
    }
    *(float *)(iVar5 + 0x998) = fVar1;
    fVar1 = (float)*(byte *)(iVar5 + 0x3d8);
    if (fVar1 * 0.5 <= fVar3) {
      if (fVar3 <= fVar1) {
        pfVar10 = *(float **)(iVar5 + 0x14);
        *(float *)(iVar5 + 0x994) =
             *pfVar10 * *(float *)(iVar5 + 0x44) +
             *(float *)(iVar5 + 0x48) * pfVar10[1] + *(float *)(iVar5 + 0x4c) * pfVar10[2];
      }
      else {
        *(undefined4 *)(iVar5 + 0x994) = 0xbf000000;
      }
    }
    else {
      *(undefined4 *)(iVar5 + 0x994) = 0x3f000000;
    }
    *(undefined4 *)(iVar5 + 0x990) = 0;
    if (fVar3 < fVar1 * 1.5) {
      iVar11 = *(int *)(iVar5 + 0x14);
      *(float *)(iVar5 + 0x990) =
           *(float *)(iVar5 + 0x44) * *(float *)(iVar11 + 0x10) +
           *(float *)(iVar5 + 0x48) * *(float *)(iVar11 + 0x14) +
           *(float *)(iVar5 + 0x4c) * *(float *)(iVar11 + 0x18);
    }
    return;
  }
  FUN_0042a750(iVar5);
  return;
}

