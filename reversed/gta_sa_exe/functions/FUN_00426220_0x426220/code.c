/*
 * Decompiled function
 * Entry address: 0x426220
 * Signature: undefined FUN_00426220(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: int | int
 */

void FUN_00426220(int param_1,int param_2,float *param_3,float param_4)

{
  float *pfVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  
  pfVar1 = *(float **)(param_2 + 0x14);
  pfVar4 = pfVar1 + 0xc;
  if (pfVar1 == (float *)0x0) {
    pfVar4 = (float *)(param_2 + 4);
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    pfVar3 = (float *)(param_1 + 4);
  }
  else {
    pfVar3 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
  }
  fVar2 = (*pfVar3 - *pfVar4) * pfVar1[4] +
          (pfVar3[1] - pfVar4[1]) * pfVar1[5] + (pfVar3[2] - pfVar4[2]) * pfVar1[6];
  if (((0.0 < fVar2) && (fVar2 < 20.0)) &&
     (ABS((*pfVar3 - *pfVar4) * *pfVar1 +
          (pfVar3[1] - pfVar4[1]) * pfVar1[1] + (pfVar3[2] - pfVar4[2]) * pfVar1[2]) <
      *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)] + 0x14) + 0x24) +
      *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(param_2 + 0x22)] + 0x14) + 0xc))) {
    if (fVar2 < 7.0) {
      *param_3 = 0.0;
      return;
    }
    param_4 = (1.0 - (fVar2 - 7.0) * 0.07692308) * param_4;
    if (*param_3 < param_4) {
      param_4 = *param_3;
    }
    *param_3 = param_4;
  }
  return;
}

