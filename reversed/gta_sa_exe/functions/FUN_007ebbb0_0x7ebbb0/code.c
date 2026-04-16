/*
 * Decompiled function
 * Entry address: 0x7ebbb0
 * Signature: undefined FUN_007ebbb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: int | int
 */

float * FUN_007ebbb0(float *param_1,int param_2,int param_3,float *param_4)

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
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  int iVar16;
  
  fVar5 = param_4[3] * param_4[3] -
          (param_4[2] * param_4[2] + param_4[1] * param_4[1] + *param_4 * *param_4);
  fVar6 = *param_4 + *param_4;
  fVar7 = param_4[1] + param_4[1];
  fVar8 = param_4[2] + param_4[2];
  fVar9 = param_4[3] * fVar6;
  fVar10 = param_4[3] * fVar7;
  fVar11 = param_4[3] * fVar8;
  if (0 < param_3) {
    iVar16 = (int)param_1 - param_2;
    pfVar13 = (float *)(param_2 + 8);
    pfVar15 = param_1;
    do {
      fVar12 = *pfVar13 * fVar8 + fVar6 * pfVar13[-2] + pfVar13[-1] * fVar7;
      fVar1 = pfVar13[-2];
      fVar2 = *pfVar13;
      fVar3 = pfVar13[-1];
      fVar4 = pfVar13[-2];
      *pfVar15 = *pfVar13 * fVar10 - pfVar13[-1] * fVar11;
      pfVar15[1] = fVar11 * fVar1 - fVar2 * fVar9;
      pfVar15[2] = fVar3 * fVar9 - fVar10 * fVar4;
      *pfVar15 = fVar12 * *param_4 + *pfVar15;
      pfVar15[1] = param_4[1] * fVar12 + pfVar15[1];
      *(float *)(iVar16 + (int)pfVar13) = param_4[2] * fVar12 + *(float *)(iVar16 + (int)pfVar13);
      pfVar14 = pfVar13 + 3;
      param_3 = param_3 + -1;
      *pfVar15 = fVar5 * pfVar13[-2] + *pfVar15;
      pfVar15[1] = pfVar13[-1] * fVar5 + pfVar15[1];
      *(float *)(iVar16 + -0xc + (int)pfVar14) =
           *pfVar13 * fVar5 + *(float *)(iVar16 + -0xc + (int)pfVar14);
      pfVar13 = pfVar14;
      pfVar15 = pfVar15 + 3;
    } while (param_3 != 0);
  }
  return param_1;
}

