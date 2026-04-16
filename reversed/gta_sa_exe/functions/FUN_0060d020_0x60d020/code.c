/*
 * Decompiled function
 * Entry address: 0x60d020
 * Signature: undefined FUN_0060d020(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0060c0c0 @ 0x60c0c0 | (global)
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * CALLEE: FUN_00609de0 @ 0x609de0 | (global)
 * CALLEE: FUN_0060b550 @ 0x60b550 | (global)
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: float | float
 * TYPE: char | char
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0060d020(float param_1,int *param_2,float *param_3,float param_4,float param_5)

{
  int iVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  char cVar5;
  float *pfVar6;
  int in_ECX;
  float *pfVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  
  iVar4 = (int)param_1;
  pfVar7 = (float *)(*(int *)(in_ECX + 0x14) + 0x30);
  if (*(int *)(in_ECX + 0x14) == 0) {
    pfVar7 = (float *)(in_ECX + 4);
  }
  if (*(int *)((int)param_1 + 0x14) == 0) {
    pfVar6 = (float *)((int)param_1 + 4);
  }
  else {
    pfVar6 = (float *)(*(int *)((int)param_1 + 0x14) + 0x30);
  }
  fVar3 = SQRT((*pfVar6 - *pfVar7) * (*pfVar6 - *pfVar7) +
               (pfVar6[1] - pfVar7[1]) * (pfVar6[1] - pfVar7[1]) +
               (pfVar6[2] - pfVar7[2]) * (pfVar6[2] - pfVar7[2]));
  if ((fVar3 < param_4 != (fVar3 == param_4)) &&
     (cVar5 = FUN_0060c0c0(param_1,*(char *)(in_ECX + 0x718) * 0x1c + 0x5a0 + in_ECX), cVar5 == '\0'
     )) {
    iVar1 = *(int *)((int)param_1 + 0x14);
    iVar9 = iVar1 + 0x30;
    if (iVar1 == 0) {
      iVar9 = (int)param_1 + 4;
    }
    iVar2 = *(int *)(in_ECX + 0x14);
    iVar8 = iVar2 + 0x30;
    if (iVar2 == 0) {
      iVar8 = in_ECX + 4;
    }
    if (iVar1 == 0) {
      pfVar7 = (float *)((int)param_1 + 4);
    }
    else {
      pfVar7 = (float *)(iVar1 + 0x30);
    }
    if (iVar2 == 0) {
      pfVar6 = (float *)(in_ECX + 4);
    }
    else {
      pfVar6 = (float *)(iVar2 + 0x30);
    }
    fVar10 = (float10)FUN_0053cc70(*pfVar7 - *pfVar6,*(float *)(iVar9 + 4) - *(float *)(iVar8 + 4));
    fVar10 = fVar10 - (float10)param_5;
    if ((float10)3.1415927 < fVar10) {
      do {
        fVar10 = fVar10 - (float10)6.2831855;
      } while ((float10)3.1415927 < fVar10);
    }
    if (fVar10 < (float10)-3.1415927) {
      do {
        fVar10 = fVar10 + (float10)6.2831855;
      } while (fVar10 < (float10)-3.1415927);
    }
    fVar10 = fVar10 * (float10)57.295776;
    if (fVar10 < (float10)0.0) {
      fVar10 = -fVar10;
    }
    param_1 = (float)((float10)1.0 - fVar10 / (float10)_DAT_008d243c);
    if (1.0 < fVar3) {
      param_1 = param_1 / SQRT(SQRT(fVar3));
    }
    fVar10 = (float10)FUN_00609de0(iVar4);
    if (((float10)*param_3 < fVar10 * (float10)param_1) && (cVar5 = FUN_0060b550(), cVar5 == '\0'))
    {
      *param_2 = iVar4;
      *param_3 = (float)(fVar10 * (float10)param_1);
    }
  }
  return;
}

