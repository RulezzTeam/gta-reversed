/*
 * Decompiled function
 * Entry address: 0x62ddb0
 * Signature: undefined FUN_0062ddb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_006289f0 @ 0x6289f0 | (global)
 * CALLEE: thunk_FUN_00408350 @ 0x628a70 | (global)
 * TYPE: float * | float
 * TYPE: int * | int
 */

int * FUN_0062ddb0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  int *in_ECX;
  float *pfVar5;
  
  piVar2 = (int *)in_ECX[2];
  if (*(char *)((int)in_ECX + 0xd) != '\0') {
    piVar2 = (int *)(**(code **)(*in_ECX + 0x24))(param_1);
    return piVar2;
  }
  if (*(float *)(in_ECX[4] + 0x4c0) < 0.0 != (*(float *)(in_ECX[4] + 0x4c0) == 0.0)) {
    return (int *)0x0;
  }
  iVar3 = (**(code **)(*piVar2 + 0x10))();
  if ((iVar3 == 0x387) || (iVar3 == 0x38b)) {
    FUN_006289f0(param_1);
    pfVar5 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar5 = (float *)(param_1 + 4);
    }
    iVar3 = *(int *)(in_ECX[4] + 0x14);
    if (iVar3 == 0) {
      pfVar4 = (float *)(in_ECX[4] + 4);
    }
    else {
      pfVar4 = (float *)(iVar3 + 0x30);
    }
    if ((*pfVar4 - *pfVar5) * (*pfVar4 - *pfVar5) +
        (pfVar4[1] - pfVar5[1]) * (pfVar4[1] - pfVar5[1]) +
        (pfVar4[2] - pfVar5[2]) * (pfVar4[2] - pfVar5[2]) < (float)in_ECX[8] * (float)in_ECX[8]) {
      piVar2 = (int *)thunk_FUN_00408350(0x3fb,param_1);
    }
  }
  else if (iVar3 == 0x3fb) {
    FUN_006289f0(param_1);
    pfVar5 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar5 = (float *)(param_1 + 4);
    }
    iVar3 = *(int *)(in_ECX[4] + 0x14);
    if (iVar3 == 0) {
      pfVar4 = (float *)(in_ECX[4] + 4);
    }
    else {
      pfVar4 = (float *)(iVar3 + 0x30);
    }
    if ((float)in_ECX[8] + 0.6 <
        SQRT((*pfVar4 - *pfVar5) * (*pfVar4 - *pfVar5) +
             (pfVar4[1] - pfVar5[1]) * (pfVar4[1] - pfVar5[1]) +
             (pfVar4[2] - pfVar5[2]) * (pfVar4[2] - pfVar5[2]))) {
      piVar2 = (int *)thunk_FUN_00408350(0x38b,param_1);
      return piVar2;
    }
    iVar3 = in_ECX[8];
    iVar1 = in_ECX[2];
    *(int *)(iVar1 + 0x10) = in_ECX[9];
    *(int *)(iVar1 + 0x14) = iVar3;
    return piVar2;
  }
  return piVar2;
}

