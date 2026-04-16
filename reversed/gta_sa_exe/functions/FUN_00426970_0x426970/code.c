/*
 * Decompiled function
 * Entry address: 0x426970
 * Signature: undefined FUN_00426970(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: float10 | float10
 */

void FUN_00426970(int param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  float10 fVar9;
  
  if (((*(char *)(param_2 + 0x3ba) != '\x03') ||
      (iVar5 = FUN_0056e210(0xffffffff), param_1 != iVar5)) &&
     ((*(char *)(param_2 + 0x3ba) != '7' || (param_1 != *(int *)(param_2 + 0x41c))))) {
    iVar5 = *(int *)(param_1 + 0x14);
    pfVar8 = (float *)(iVar5 + 0x30);
    if (iVar5 == 0) {
      pfVar8 = (float *)(param_1 + 4);
    }
    iVar4 = *(int *)(param_2 + 0x14);
    pfVar6 = (float *)(iVar4 + 0x30);
    if (iVar4 == 0) {
      pfVar6 = (float *)(param_2 + 4);
    }
    fVar3 = *pfVar8 - *pfVar6;
    iVar7 = iVar5 + 0x30;
    if (iVar5 == 0) {
      iVar7 = param_1 + 4;
    }
    iVar5 = iVar4 + 0x30;
    if (iVar4 == 0) {
      iVar5 = param_2 + 4;
    }
    fVar2 = *(float *)(iVar7 + 4) - *(float *)(iVar5 + 4);
    fVar9 = (float10)FUN_0053cc70(fVar3,fVar2);
    fVar1 = (float)fVar9;
    fVar3 = SQRT(fVar3 * fVar3 + fVar2 * fVar2);
    if (1.0 <= fVar3) {
      for (fVar2 = fVar1 - *param_3; fVar2 < -3.1415927; fVar2 = fVar2 + 6.2831855) {
      }
      for (; 3.1415927 < fVar2; fVar2 = fVar2 - 6.2831855) {
      }
      if (fVar2 < 0.0) {
        fVar2 = -fVar2;
      }
      fVar3 = ((*(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(param_2 + 0x22)] + 0x14) + 0xc) * 2.4
               + 0.8) / fVar3) * 0.5;
      if ((fVar2 < fVar3) && (*param_3 = fVar1 - fVar3, fVar1 - fVar3 < -3.1415927)) {
        fVar2 = *param_3;
        do {
          fVar2 = fVar2 + 6.2831855;
        } while (fVar2 < -3.1415927);
        *param_3 = fVar2;
      }
      for (fVar2 = fVar1 - *param_4; fVar2 < -3.1415927; fVar2 = fVar2 + 6.2831855) {
      }
      for (; 3.1415927 < fVar2; fVar2 = fVar2 - 6.2831855) {
      }
      if (fVar2 < 0.0) {
        fVar2 = -fVar2;
      }
      if ((fVar2 < fVar3) && (*param_4 = fVar3 + fVar1, 3.1415927 < fVar3 + fVar1)) {
        fVar3 = *param_4;
        do {
          fVar3 = fVar3 - 6.2831855;
        } while (3.1415927 < fVar3);
        *param_4 = fVar3;
        return;
      }
    }
  }
  return;
}

