/*
 * Decompiled function
 * Entry address: 0x5f5d80
 * Signature: undefined FUN_005f5d80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005f3880 @ 0x5f3880 | (global)
 * CALLEE: thunk_FUN_0040a216 @ 0x5f5a30 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_0056ba00 @ 0x56ba00 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: char | char
 * TYPE: uint | uint
 */

void FUN_005f5d80(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  char cVar9;
  float *pfVar10;
  uint uVar11;
  float *pfVar12;
  int iVar13;
  int iVar14;
  undefined1 auStack_2c [44];
  
  pfVar8 = param_3;
  *param_3 = *param_2;
  param_3[1] = param_2[1];
  param_3[2] = param_2[2];
  pfVar12 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
  if (*(int *)(param_1 + 0x14) == 0) {
    pfVar12 = (float *)(param_1 + 4);
  }
  param_2 = (float *)(*(int *)(param_1 + 0x47c) + 0xe0);
  iVar13 = 0;
  do {
    iVar14 = *(int *)((int)param_2 + iVar13 * 4);
    if (iVar14 != 0) {
      if (*(int *)(iVar14 + 0x14) == 0) {
        pfVar10 = (float *)(iVar14 + 4);
      }
      else {
        pfVar10 = (float *)(*(int *)(iVar14 + 0x14) + 0x30);
      }
      if ((((*pfVar10 - *pfVar8) * (*pfVar10 - *pfVar8) +
            (pfVar10[1] - pfVar8[1]) * (pfVar10[1] - pfVar8[1]) +
            (pfVar10[2] - pfVar8[2]) * (pfVar10[2] - pfVar8[2]) < 25.0) &&
          (cVar9 = FUN_005f3880(param_1,pfVar8,iVar14), cVar9 != '\0')) &&
         (cVar9 = thunk_FUN_0040a216(param_1,pfVar8,iVar14,&param_3), cVar9 == '\0')) {
        fVar1 = *pfVar8;
        fVar2 = *pfVar12;
        fVar3 = pfVar8[1];
        fVar4 = pfVar12[1];
        fVar5 = pfVar8[2];
        fVar6 = pfVar12[2];
        FUN_0059c910();
        fVar7 = DAT_008d22b0 + (float)param_3;
        *pfVar8 = *pfVar8 - (fVar1 - fVar2) * fVar7;
        pfVar8[1] = pfVar8[1] - (fVar3 - fVar4) * fVar7;
        pfVar8[2] = pfVar8[2] - (fVar5 - fVar6) * fVar7;
      }
    }
    iVar13 = iVar13 + 1;
  } while (iVar13 < 0x10);
  param_2 = (float *)(*(int *)(param_1 + 0x47c) + 0x130);
  iVar13 = 0;
  do {
    iVar14 = *(int *)((int)param_2 + iVar13 * 4);
    if (iVar14 != 0) {
      if (*(int *)(iVar14 + 0x14) == 0) {
        pfVar10 = (float *)(iVar14 + 4);
      }
      else {
        pfVar10 = (float *)(*(int *)(iVar14 + 0x14) + 0x30);
      }
      if ((((*pfVar10 - *pfVar8) * (*pfVar10 - *pfVar8) +
            (pfVar10[1] - pfVar8[1]) * (pfVar10[1] - pfVar8[1]) +
            (pfVar10[2] - pfVar8[2]) * (pfVar10[2] - pfVar8[2]) < 25.0) &&
          (cVar9 = FUN_005f3880(param_1,pfVar8,iVar14), cVar9 != '\0')) &&
         (cVar9 = thunk_FUN_0040a216(param_1,pfVar8,iVar14,&param_3), cVar9 == '\0')) {
        fVar1 = *pfVar8;
        fVar2 = *pfVar12;
        fVar3 = pfVar8[1];
        fVar4 = pfVar12[1];
        fVar5 = pfVar8[2];
        fVar6 = pfVar12[2];
        FUN_0059c910();
        fVar7 = DAT_008d22b0 + (float)param_3;
        *pfVar8 = *pfVar8 - (fVar1 - fVar2) * fVar7;
        pfVar8[1] = pfVar8[1] - (fVar3 - fVar4) * fVar7;
        pfVar8[2] = pfVar8[2] - (fVar5 - fVar6) * fVar7;
      }
    }
    iVar13 = iVar13 + 1;
  } while (iVar13 < 0x10);
  fVar1 = *pfVar12;
  fVar2 = *pfVar8;
  fVar3 = pfVar12[1];
  fVar4 = pfVar8[1];
  fVar5 = pfVar12[2];
  fVar6 = pfVar8[2];
  FUN_0059c910();
  iVar14 = 0;
  fVar1 = (fVar1 - fVar2) * DAT_008d22b0;
  fVar2 = (fVar3 - fVar4) * DAT_008d22b0;
  fVar3 = (fVar5 - fVar6) * DAT_008d22b0;
  iVar13 = FUN_00821b40();
  while( true ) {
    if (iVar13 + 1 <= iVar14) {
      return;
    }
    iVar14 = iVar14 + 1;
    fVar4 = *pfVar12 - *pfVar8;
    fVar5 = pfVar12[1] - pfVar8[1];
    fVar6 = pfVar12[2] - pfVar8[2];
    if (25.0 <= fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6) {
      return;
    }
    if (fVar4 * fVar1 + fVar5 * fVar2 + fVar3 * fVar6 < 0.0) {
      return;
    }
    FUN_0056ba00(pfVar12,pfVar8,auStack_2c,&param_1,1,0,0,0,1,0,0,0);
    uVar11 = DAT_00b7cd60 & 0x80000001;
    if ((int)uVar11 < 0) {
      uVar11 = (uVar11 - 1 | 0xfffffffe) + 1;
    }
    if (uVar11 != 1) break;
    *pfVar8 = fVar1 + *pfVar8;
    pfVar8[1] = fVar2 + pfVar8[1];
    pfVar8[2] = fVar3 + pfVar8[2];
  }
  return;
}

