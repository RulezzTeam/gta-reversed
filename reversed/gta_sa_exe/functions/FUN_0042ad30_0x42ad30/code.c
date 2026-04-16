/*
 * Decompiled function
 * Entry address: 0x42ad30
 * Signature: undefined FUN_0042ad30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * CALLEE: FUN_00429a70 @ 0x429a70 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: float10 | float10
 */

void FUN_0042ad30(int param_1)

{
  float *pfVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  
  iVar4 = *(int *)(param_1 + 0x14);
  iVar5 = iVar4 + 0x30;
  if (iVar4 == 0) {
    iVar5 = param_1 + 4;
    pfVar3 = (float *)(param_1 + 4);
  }
  else {
    pfVar3 = (float *)(iVar4 + 0x30);
  }
  fVar6 = (float10)FUN_0053cc70(*(float *)(param_1 + 0x3ec) - *pfVar3,
                                *(float *)(param_1 + 0x3f0) - *(float *)(iVar5 + 4));
  iVar4 = *(int *)(param_1 + 0x14);
  pfVar3 = (float *)(iVar4 + 0x30);
  iVar5 = iVar4 + 0x30;
  if (iVar4 == 0) {
    pfVar3 = (float *)(param_1 + 4);
    pfVar1 = (float *)(param_1 + 4);
    iVar5 = param_1 + 4;
    iVar4 = param_1 + 4;
  }
  else {
    pfVar1 = (float *)(iVar4 + 0x30);
    iVar4 = iVar4 + 0x30;
  }
  fVar2 = SQRT((*(float *)(param_1 + 0x3ec) - *pfVar3) * (*(float *)(param_1 + 0x3ec) - *pfVar1) +
               (*(float *)(param_1 + 0x3f0) - *(float *)(iVar5 + 4)) *
               (*(float *)(param_1 + 0x3f0) - *(float *)(iVar4 + 4)));
  FUN_00429a70(param_1,(float)fVar6,fVar2,1);
  if ((fVar2 < 10.0) &&
     (SQRT(*(float *)(param_1 + 0x48) * *(float *)(param_1 + 0x48) +
           *(float *)(param_1 + 0x44) * *(float *)(param_1 + 0x44)) < 0.05)) {
    *(undefined4 *)(param_1 + 0x9b0) = 0;
    *(undefined4 *)(param_1 + 0x9a8) = 0;
    if ((*(float *)(param_1 + 0x7d4) < 1.0) ||
       (((*(float *)(param_1 + 0x7d8) < 1.0 || (*(float *)(param_1 + 0x7dc) < 1.0)) ||
        (*(float *)(param_1 + 0x7e0) < 1.0)))) {
      *(undefined4 *)(param_1 + 0x998) = 0;
      *(undefined4 *)(param_1 + 0x98c) = 0;
      *(undefined4 *)(param_1 + 0x990) = 0;
      *(undefined4 *)(param_1 + 0x994) = 0;
    }
  }
  return;
}

