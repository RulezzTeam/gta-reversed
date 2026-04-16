/*
 * Decompiled function
 * Entry address: 0x425f70
 * Signature: undefined FUN_00425f70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float * | float
 */

float10 FUN_00425f70(int param_1,int param_2,float param_3,float param_4,float *param_5,
                    float *param_6)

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
  float fVar13;
  float fVar14;
  float fVar15;
  int iVar16;
  float *pfVar17;
  int iVar18;
  int iVar19;
  float fStack_30;
  float fStack_18;
  
  iVar16 = *(int *)(param_1 + 0x14);
  pfVar17 = (float *)(iVar16 + 0x30);
  if (iVar16 == 0) {
    pfVar17 = (float *)(param_1 + 4);
  }
  fVar1 = *pfVar17;
  if (iVar16 == 0) {
    iVar16 = param_1 + 4;
  }
  else {
    iVar16 = iVar16 + 0x30;
  }
  fVar2 = *(float *)(iVar16 + 4);
  fVar3 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(param_2 + 0x22)] + 0x14) + 0x10);
  fVar4 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(param_2 + 0x22)] + 0x14) + 0xc);
  iVar18 = *(int *)((&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)] + 0x14);
  fVar5 = *(float *)(iVar18 + 0x10);
  fVar6 = *(float *)(iVar18 + 0xc);
  iVar16 = *(int *)(param_2 + 0x14);
  fVar8 = -*(float *)(iVar18 + 4);
  pfVar17 = (float *)(iVar16 + 0x30);
  if (iVar16 == 0) {
    pfVar17 = (float *)(param_2 + 4);
  }
  if (iVar16 == 0) {
    iVar16 = param_2 + 4;
  }
  else {
    iVar16 = iVar16 + 0x30;
  }
  fVar13 = fVar4 * param_5[1];
  fStack_30 = 1.0;
  iVar18 = 0;
  fVar14 = fVar3 * *param_5;
  iVar19 = 4;
  fVar15 = fVar14 + fVar13 + *pfVar17;
  fVar3 = fVar3 * param_5[1];
  fVar4 = fVar4 * *param_5;
  fVar12 = (fVar3 + *(float *)(iVar16 + 4)) - fVar4;
  fVar7 = param_5[1];
  fVar9 = fVar7;
  do {
    switch(iVar18) {
    case 0:
      fStack_18 = fVar5 * *param_6 + fVar6 * param_6[1] + fVar1;
      fVar9 = (fVar5 * param_6[1] + fVar2) - fVar6 * *param_6;
      break;
    case 1:
      fStack_18 = (fVar5 * *param_6 + fVar1) - fVar6 * param_6[1];
      fVar9 = fVar6 * *param_6 + fVar5 * param_6[1] + fVar2;
      break;
    case 2:
      fStack_18 = fVar6 * param_6[1] + (fVar1 - fVar8 * *param_6);
      fVar9 = (fVar2 - fVar8 * param_6[1]) - fVar6 * *param_6;
      break;
    case 3:
      fStack_18 = (fVar1 - fVar8 * *param_6) - fVar6 * param_6[1];
      fVar9 = fVar6 * *param_6 + (fVar2 - fVar8 * param_6[1]);
    }
    fVar10 = (fStack_18 - fVar15) * *param_5 + (fVar9 - fVar12) * fVar7;
    fVar11 = ((fStack_18 + param_3) - fVar15) * *param_5 + ((fVar9 + param_4) - fVar12) * fVar7;
    if ((((0.0 < fVar10) && (fVar11 < 0.0)) &&
        (((fVar15 - fStack_18) * param_4 - (fVar12 - fVar9) * param_3) *
         ((((fVar14 + *pfVar17) - fVar13) - fStack_18) * param_4 -
         ((fVar4 + fVar3 + *(float *)(iVar16 + 4)) - fVar9) * param_3) < 0.0)) &&
       (fVar10 = fVar10 / (fVar10 - fVar11), fVar10 <= fStack_30)) {
      fStack_30 = fVar10;
    }
    iVar18 = iVar18 + 1;
    iVar19 = iVar19 + -1;
  } while (iVar19 != 0);
  return (float10)fStack_30;
}

