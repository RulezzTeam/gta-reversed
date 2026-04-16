/*
 * Decompiled function
 * Entry address: 0x42a630
 * Signature: undefined FUN_0042a630(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00423940 @ 0x423940 | (global)
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * CALLEE: FUN_00429a70 @ 0x429a70 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: float10 | float10
 */

void FUN_0042a630(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  if (*(float *)(param_1 + 0x954) < 0.0) {
    iVar3 = *(int *)(param_1 + 0x14);
    iVar4 = iVar3 + 0x30;
    if (iVar3 == 0) {
      iVar4 = param_1 + 4;
      pfVar2 = (float *)(param_1 + 4);
    }
    else {
      pfVar2 = (float *)(iVar3 + 0x30);
    }
    fVar5 = (float10)FUN_0053cc70(*(float *)(param_1 + 0x3ec) - *pfVar2,
                                  *(float *)(param_1 + 0x3f0) - *(float *)(iVar4 + 4));
    iVar3 = *(int *)(param_1 + 0x14);
    pfVar2 = (float *)(iVar3 + 0x30);
    iVar4 = iVar3 + 0x30;
    if (iVar3 == 0) {
      pfVar2 = (float *)(param_1 + 4);
      pfVar1 = (float *)(param_1 + 4);
      iVar4 = param_1 + 4;
      iVar3 = param_1 + 4;
    }
    else {
      pfVar1 = (float *)(iVar3 + 0x30);
      iVar3 = iVar3 + 0x30;
    }
    FUN_00429a70(param_1,(float)fVar5,
                 SQRT((*(float *)(param_1 + 0x3ec) - *pfVar2) *
                      (*(float *)(param_1 + 0x3ec) - *pfVar1) +
                      (*(float *)(param_1 + 0x3f0) - *(float *)(iVar4 + 4)) *
                      (*(float *)(param_1 + 0x3f0) - *(float *)(iVar3 + 4))),1);
    return;
  }
  FUN_00423940(param_1,*(undefined4 *)(param_1 + 0x954),*(undefined4 *)(param_1 + 0x3ec),
               *(undefined4 *)(param_1 + 0x3f0),*(undefined4 *)(param_1 + 0x3f4),1);
  return;
}

