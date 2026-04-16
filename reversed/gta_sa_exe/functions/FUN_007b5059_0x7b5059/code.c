/*
 * Decompiled function
 * Entry address: 0x7b5059
 * Signature: undefined FUN_007b5059(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float[4] | float[4
 * TYPE: float * | float
 */

void FUN_007b5059(float *param_1,float *param_2)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  float afStack_18 [4];
  int iStack_8;
  
  pfVar4 = param_2;
  fVar3 = param_2[5] + *param_2 + param_2[10];
  if (fVar3 <= 0.0) {
    afStack_18[1] = param_2[5];
    pfVar1 = param_2 + 10;
    afStack_18[0] = *param_2;
    afStack_18[2] = *pfVar1;
    param_2 = (float *)(uint)(*param_2 < param_2[5]);
    if (afStack_18[(int)param_2] < *pfVar1) {
      param_2 = (float *)0x2;
    }
    iVar5 = (int)param_2 * 4;
    iVar2 = *(int *)(&DAT_008827e0 + iVar5);
    iVar6 = iVar2 * 4;
    iStack_8 = *(int *)(&DAT_008827e0 + iVar6);
    fVar3 = SQRT(((afStack_18[(int)param_2] - afStack_18[iVar2]) - afStack_18[iStack_8]) + 1.0) *
            0.5;
    param_1[(int)param_2] = fVar3;
    fVar3 = 0.25 / fVar3;
    param_1[iVar2] = (pfVar4[(int)param_2 + iVar6] + pfVar4[iVar2 + iVar5]) * fVar3;
    param_1[iStack_8] = (pfVar4[(int)param_2 + iStack_8 * 4] + pfVar4[iVar5 + iStack_8]) * fVar3;
    param_1[3] = (pfVar4[iVar6 + iStack_8] - pfVar4[iStack_8 * 4 + iVar2]) * fVar3;
  }
  else {
    fVar3 = SQRT(fVar3 + 1.0) * 0.5;
    param_1[3] = fVar3;
    fVar3 = 0.25 / fVar3;
    *param_1 = (param_2[6] - param_2[9]) * fVar3;
    param_1[1] = (param_2[8] - param_2[2]) * fVar3;
    param_1[2] = (param_2[1] - param_2[4]) * fVar3;
  }
  return;
}

