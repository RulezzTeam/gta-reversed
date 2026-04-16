/*
 * Decompiled function
 * Entry address: 0x69a770
 * Signature: undefined FUN_0069a770(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_0069a770(int *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  float *pfVar16;
  undefined4 *puVar17;
  int iStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  
  iVar14 = *(int *)((&DAT_00a9b0c8)[*(short *)(param_2 + 0x22)] + 0x14);
  fVar7 = *(float *)(iVar14 + 0xc) + 1.5;
  fVar8 = *(float *)(iVar14 + 0x10) - *(float *)(iVar14 + 4);
  pfVar16 = *(float **)(param_2 + 0x14);
  fVar1 = *pfVar16;
  fVar2 = pfVar16[1];
  fVar3 = pfVar16[2];
  FUN_0059c910();
  iVar14 = *(int *)(param_2 + 0x14);
  fVar4 = *(float *)(iVar14 + 0x10);
  fVar5 = *(float *)(iVar14 + 0x14);
  fVar6 = *(float *)(iVar14 + 0x18);
  FUN_0059c910();
  DAT_00c1a318 = 0;
  puVar17 = &DAT_00c1a43c;
  for (iVar14 = 6; iVar14 != 0; iVar14 = iVar14 + -1) {
    *puVar17 = 0;
    puVar17 = puVar17 + 1;
  }
  iVar13 = *param_1 / 2;
  iVar15 = *param_1 - iVar13;
  param_1 = (int *)0x0;
  iVar14 = DAT_00c1a318;
  if (3 < iVar13) {
    fVar9 = fVar1 * fVar7;
    iStack_40 = 3;
    fVar10 = fVar2 * fVar7;
    fVar11 = fVar3 * fVar7;
    do {
      if (*(int *)(param_2 + 0x14) == 0) {
        pfVar16 = (float *)(param_2 + 4);
      }
      else {
        pfVar16 = (float *)(*(int *)(param_2 + 0x14) + 0x30);
      }
      fStack_3c = *pfVar16 - fVar9;
      fStack_38 = pfVar16[1] - fVar10;
      fStack_34 = pfVar16[2] - fVar11;
      if (iVar13 != 0) {
        fVar12 = 0.5 - (float)(int)param_1 / (float)iVar13;
        fStack_3c = fVar4 * fVar8 * fVar12 + fStack_3c;
        fStack_38 = fVar5 * fVar8 * fVar12 + fStack_38;
        fStack_34 = fVar6 * fVar8 * fVar12 + fStack_34;
      }
      if (iVar14 < 0x18) {
        (&DAT_00c1a31c)[iVar14 * 3] = fStack_3c;
        (&DAT_00c1a320)[iVar14 * 3] = fStack_38;
        (&DAT_00c1a324)[iVar14 * 3] = fStack_34;
        iVar14 = DAT_00c1a318 + 1;
        DAT_00c1a318 = iVar14;
      }
      if (*(int *)(param_2 + 0x14) == 0) {
        pfVar16 = (float *)(param_2 + 4);
      }
      else {
        pfVar16 = (float *)(*(int *)(param_2 + 0x14) + 0x30);
      }
      fStack_3c = *pfVar16 - fVar9;
      fStack_38 = pfVar16[1] - fVar10;
      fStack_34 = pfVar16[2] - fVar11;
      if (iVar13 != 0) {
        fVar12 = 0.5 - (float)(iStack_40 + -2) / (float)iVar13;
        fStack_3c = fVar4 * fVar8 * fVar12 + fStack_3c;
        fStack_38 = fVar5 * fVar8 * fVar12 + fStack_38;
        fStack_34 = fVar6 * fVar8 * fVar12 + fStack_34;
      }
      if (iVar14 < 0x18) {
        (&DAT_00c1a31c)[iVar14 * 3] = fStack_3c;
        (&DAT_00c1a320)[iVar14 * 3] = fStack_38;
        (&DAT_00c1a324)[iVar14 * 3] = fStack_34;
        iVar14 = DAT_00c1a318 + 1;
        DAT_00c1a318 = iVar14;
      }
      if (*(int *)(param_2 + 0x14) == 0) {
        pfVar16 = (float *)(param_2 + 4);
      }
      else {
        pfVar16 = (float *)(*(int *)(param_2 + 0x14) + 0x30);
      }
      fStack_3c = *pfVar16 - fVar9;
      fStack_38 = pfVar16[1] - fVar10;
      fStack_34 = pfVar16[2] - fVar11;
      if (iVar13 != 0) {
        fVar12 = 0.5 - (float)(iStack_40 + -1) / (float)iVar13;
        fStack_3c = fVar4 * fVar8 * fVar12 + fStack_3c;
        fStack_38 = fVar5 * fVar8 * fVar12 + fStack_38;
        fStack_34 = fVar6 * fVar8 * fVar12 + fStack_34;
      }
      if (iVar14 < 0x18) {
        (&DAT_00c1a31c)[iVar14 * 3] = fStack_3c;
        (&DAT_00c1a320)[iVar14 * 3] = fStack_38;
        (&DAT_00c1a324)[iVar14 * 3] = fStack_34;
        iVar14 = DAT_00c1a318 + 1;
        DAT_00c1a318 = iVar14;
      }
      if (*(int *)(param_2 + 0x14) == 0) {
        pfVar16 = (float *)(param_2 + 4);
      }
      else {
        pfVar16 = (float *)(*(int *)(param_2 + 0x14) + 0x30);
      }
      fStack_3c = *pfVar16 - fVar9;
      fStack_38 = pfVar16[1] - fVar10;
      fStack_34 = pfVar16[2] - fVar11;
      if (iVar13 != 0) {
        fVar12 = 0.5 - (float)iStack_40 / (float)iVar13;
        fStack_3c = fVar4 * fVar8 * fVar12 + fStack_3c;
        fStack_38 = fVar5 * fVar8 * fVar12 + fStack_38;
        fStack_34 = fVar6 * fVar8 * fVar12 + fStack_34;
      }
      if (iVar14 < 0x18) {
        (&DAT_00c1a31c)[iVar14 * 3] = fStack_3c;
        (&DAT_00c1a320)[iVar14 * 3] = fStack_38;
        (&DAT_00c1a324)[iVar14 * 3] = fStack_34;
        iVar14 = DAT_00c1a318 + 1;
        DAT_00c1a318 = iVar14;
      }
      iStack_40 = iStack_40 + 4;
      param_1 = (int *)((int)param_1 + 4);
    } while (iStack_40 < iVar13);
  }
  if ((int)param_1 < iVar13) {
    do {
      if (*(int *)(param_2 + 0x14) == 0) {
        pfVar16 = (float *)(param_2 + 4);
      }
      else {
        pfVar16 = (float *)(*(int *)(param_2 + 0x14) + 0x30);
      }
      fStack_3c = *pfVar16 - fVar1 * fVar7;
      fStack_38 = pfVar16[1] - fVar2 * fVar7;
      fStack_34 = pfVar16[2] - fVar3 * fVar7;
      if (iVar13 != 0) {
        fVar9 = 0.5 - (float)(int)param_1 / (float)iVar13;
        fStack_3c = fVar4 * fVar8 * fVar9 + fStack_3c;
        fStack_38 = fVar5 * fVar8 * fVar9 + fStack_38;
        fStack_34 = fVar6 * fVar8 * fVar9 + fStack_34;
      }
      if (iVar14 < 0x18) {
        (&DAT_00c1a31c)[iVar14 * 3] = fStack_3c;
        (&DAT_00c1a320)[iVar14 * 3] = fStack_38;
        (&DAT_00c1a324)[iVar14 * 3] = fStack_34;
        iVar14 = DAT_00c1a318 + 1;
        DAT_00c1a318 = iVar14;
      }
      param_1 = (int *)((int)param_1 + 1);
    } while ((int)param_1 < iVar13);
  }
  param_1 = (int *)0x0;
  if (3 < iVar15) {
    fVar9 = fVar1 * fVar7;
    iStack_40 = 3;
    fVar10 = fVar2 * fVar7;
    fVar11 = fVar3 * fVar7;
    do {
      if (*(int *)(param_2 + 0x14) == 0) {
        pfVar16 = (float *)(param_2 + 4);
      }
      else {
        pfVar16 = (float *)(*(int *)(param_2 + 0x14) + 0x30);
      }
      fStack_3c = fVar9 + *pfVar16;
      fStack_38 = fVar10 + pfVar16[1];
      fStack_34 = pfVar16[2] + fVar11;
      if (iVar15 != 0) {
        fVar12 = 0.5 - (float)(int)param_1 / (float)iVar15;
        fStack_3c = fVar4 * fVar8 * fVar12 + fStack_3c;
        fStack_38 = fVar5 * fVar8 * fVar12 + fStack_38;
        fStack_34 = fVar6 * fVar8 * fVar12 + fStack_34;
      }
      if (iVar14 < 0x18) {
        (&DAT_00c1a31c)[iVar14 * 3] = fStack_3c;
        (&DAT_00c1a320)[iVar14 * 3] = fStack_38;
        (&DAT_00c1a324)[iVar14 * 3] = fStack_34;
        iVar14 = DAT_00c1a318 + 1;
        DAT_00c1a318 = iVar14;
      }
      if (*(int *)(param_2 + 0x14) == 0) {
        pfVar16 = (float *)(param_2 + 4);
      }
      else {
        pfVar16 = (float *)(*(int *)(param_2 + 0x14) + 0x30);
      }
      fStack_3c = fVar9 + *pfVar16;
      fStack_38 = fVar10 + pfVar16[1];
      fStack_34 = pfVar16[2] + fVar11;
      if (iVar15 != 0) {
        fVar12 = 0.5 - (float)(iStack_40 + -2) / (float)iVar15;
        fStack_3c = fVar4 * fVar8 * fVar12 + fStack_3c;
        fStack_38 = fVar5 * fVar8 * fVar12 + fStack_38;
        fStack_34 = fVar6 * fVar8 * fVar12 + fStack_34;
      }
      if (iVar14 < 0x18) {
        (&DAT_00c1a31c)[iVar14 * 3] = fStack_3c;
        (&DAT_00c1a320)[iVar14 * 3] = fStack_38;
        (&DAT_00c1a324)[iVar14 * 3] = fStack_34;
        iVar14 = DAT_00c1a318 + 1;
        DAT_00c1a318 = iVar14;
      }
      if (*(int *)(param_2 + 0x14) == 0) {
        pfVar16 = (float *)(param_2 + 4);
      }
      else {
        pfVar16 = (float *)(*(int *)(param_2 + 0x14) + 0x30);
      }
      fStack_3c = fVar9 + *pfVar16;
      fStack_38 = fVar10 + pfVar16[1];
      fStack_34 = pfVar16[2] + fVar11;
      if (iVar15 != 0) {
        fVar12 = 0.5 - (float)(iStack_40 + -1) / (float)iVar15;
        fStack_3c = fVar4 * fVar8 * fVar12 + fStack_3c;
        fStack_38 = fVar5 * fVar8 * fVar12 + fStack_38;
        fStack_34 = fVar6 * fVar8 * fVar12 + fStack_34;
      }
      if (iVar14 < 0x18) {
        (&DAT_00c1a31c)[iVar14 * 3] = fStack_3c;
        (&DAT_00c1a320)[iVar14 * 3] = fStack_38;
        (&DAT_00c1a324)[iVar14 * 3] = fStack_34;
        iVar14 = DAT_00c1a318 + 1;
        DAT_00c1a318 = iVar14;
      }
      if (*(int *)(param_2 + 0x14) == 0) {
        pfVar16 = (float *)(param_2 + 4);
      }
      else {
        pfVar16 = (float *)(*(int *)(param_2 + 0x14) + 0x30);
      }
      fStack_3c = fVar9 + *pfVar16;
      fStack_38 = fVar10 + pfVar16[1];
      fStack_34 = pfVar16[2] + fVar11;
      if (iVar15 != 0) {
        fVar12 = 0.5 - (float)iStack_40 / (float)iVar15;
        fStack_3c = fVar4 * fVar8 * fVar12 + fStack_3c;
        fStack_38 = fVar5 * fVar8 * fVar12 + fStack_38;
        fStack_34 = fVar6 * fVar8 * fVar12 + fStack_34;
      }
      if (iVar14 < 0x18) {
        (&DAT_00c1a31c)[iVar14 * 3] = fStack_3c;
        (&DAT_00c1a320)[iVar14 * 3] = fStack_38;
        (&DAT_00c1a324)[iVar14 * 3] = fStack_34;
        iVar14 = DAT_00c1a318 + 1;
        DAT_00c1a318 = iVar14;
      }
      iStack_40 = iStack_40 + 4;
      param_1 = (int *)((int)param_1 + 4);
    } while (iStack_40 < iVar15);
  }
  if ((int)param_1 < iVar15) {
    do {
      if (*(int *)(param_2 + 0x14) == 0) {
        pfVar16 = (float *)(param_2 + 4);
      }
      else {
        pfVar16 = (float *)(*(int *)(param_2 + 0x14) + 0x30);
      }
      fStack_3c = fVar1 * fVar7 + *pfVar16;
      fStack_38 = fVar2 * fVar7 + pfVar16[1];
      fStack_34 = pfVar16[2] + fVar3 * fVar7;
      if (iVar15 != 0) {
        fVar9 = 0.5 - (float)(int)param_1 / (float)iVar15;
        fStack_3c = fVar4 * fVar8 * fVar9 + fStack_3c;
        fStack_38 = fVar5 * fVar8 * fVar9 + fStack_38;
        fStack_34 = fVar6 * fVar8 * fVar9 + fStack_34;
      }
      if (iVar14 < 0x18) {
        (&DAT_00c1a31c)[iVar14 * 3] = fStack_3c;
        (&DAT_00c1a320)[iVar14 * 3] = fStack_38;
        (&DAT_00c1a324)[iVar14 * 3] = fStack_34;
        iVar14 = DAT_00c1a318 + 1;
        DAT_00c1a318 = iVar14;
      }
      param_1 = (int *)((int)param_1 + 1);
    } while ((int)param_1 < iVar15);
  }
  return;
}

