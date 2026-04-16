/*
 * Decompiled function
 * Entry address: 0x5facd0
 * Signature: undefined FUN_005facd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: int | int
 */

int FUN_005facd0(int param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int in_ECX;
  float *pfVar5;
  int iVar6;
  
  iVar1 = *(int *)(in_ECX + 0xc);
  iVar6 = 0;
  fVar2 = 1e+08;
  if ((iVar1 != 0) && (iVar1 != param_1)) {
    pfVar5 = (float *)(*(int *)(iVar1 + 0x14) + 0x30);
    if (*(int *)(iVar1 + 0x14) == 0) {
      pfVar5 = (float *)(iVar1 + 4);
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar4 = (float *)(param_1 + 4);
    }
    else {
      pfVar4 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    }
    fVar3 = (pfVar4[1] - pfVar5[1]) * (pfVar4[1] - pfVar5[1]) +
            (pfVar4[2] - pfVar5[2]) * (pfVar4[2] - pfVar5[2]) +
            (*pfVar4 - *pfVar5) * (*pfVar4 - *pfVar5);
    fVar2 = 1e+08;
    if (fVar3 < 1e+08) {
      iVar6 = iVar1;
      fVar2 = fVar3;
    }
  }
  iVar1 = *(int *)(in_ECX + 0x10);
  if ((iVar1 != 0) && (iVar1 != param_1)) {
    pfVar5 = (float *)(*(int *)(iVar1 + 0x14) + 0x30);
    if (*(int *)(iVar1 + 0x14) == 0) {
      pfVar5 = (float *)(iVar1 + 4);
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar4 = (float *)(param_1 + 4);
    }
    else {
      pfVar4 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    }
    fVar3 = (pfVar4[1] - pfVar5[1]) * (pfVar4[1] - pfVar5[1]) +
            (pfVar4[2] - pfVar5[2]) * (pfVar4[2] - pfVar5[2]) +
            (*pfVar4 - *pfVar5) * (*pfVar4 - *pfVar5);
    if (fVar3 < fVar2) {
      iVar6 = iVar1;
      fVar2 = fVar3;
    }
  }
  iVar1 = *(int *)(in_ECX + 0x14);
  if ((iVar1 != 0) && (iVar1 != param_1)) {
    pfVar5 = (float *)(*(int *)(iVar1 + 0x14) + 0x30);
    if (*(int *)(iVar1 + 0x14) == 0) {
      pfVar5 = (float *)(iVar1 + 4);
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar4 = (float *)(param_1 + 4);
    }
    else {
      pfVar4 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    }
    fVar3 = (pfVar4[1] - pfVar5[1]) * (pfVar4[1] - pfVar5[1]) +
            (pfVar4[2] - pfVar5[2]) * (pfVar4[2] - pfVar5[2]) +
            (*pfVar4 - *pfVar5) * (*pfVar4 - *pfVar5);
    if (fVar3 < fVar2) {
      iVar6 = iVar1;
      fVar2 = fVar3;
    }
  }
  iVar1 = *(int *)(in_ECX + 0x18);
  if ((iVar1 != 0) && (iVar1 != param_1)) {
    pfVar5 = (float *)(*(int *)(iVar1 + 0x14) + 0x30);
    if (*(int *)(iVar1 + 0x14) == 0) {
      pfVar5 = (float *)(iVar1 + 4);
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar4 = (float *)(param_1 + 4);
    }
    else {
      pfVar4 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    }
    fVar3 = (pfVar4[1] - pfVar5[1]) * (pfVar4[1] - pfVar5[1]) +
            (pfVar4[2] - pfVar5[2]) * (pfVar4[2] - pfVar5[2]) +
            (*pfVar4 - *pfVar5) * (*pfVar4 - *pfVar5);
    if (fVar3 < fVar2) {
      iVar6 = iVar1;
      fVar2 = fVar3;
    }
  }
  iVar1 = *(int *)(in_ECX + 0x1c);
  if ((iVar1 != 0) && (iVar1 != param_1)) {
    pfVar5 = (float *)(*(int *)(iVar1 + 0x14) + 0x30);
    if (*(int *)(iVar1 + 0x14) == 0) {
      pfVar5 = (float *)(iVar1 + 4);
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar4 = (float *)(param_1 + 4);
    }
    else {
      pfVar4 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    }
    fVar3 = (pfVar4[1] - pfVar5[1]) * (pfVar4[1] - pfVar5[1]) +
            (pfVar4[2] - pfVar5[2]) * (pfVar4[2] - pfVar5[2]) +
            (*pfVar4 - *pfVar5) * (*pfVar4 - *pfVar5);
    if (fVar3 < fVar2) {
      iVar6 = iVar1;
      fVar2 = fVar3;
    }
  }
  iVar1 = *(int *)(in_ECX + 0x20);
  if ((iVar1 != 0) && (iVar1 != param_1)) {
    pfVar5 = (float *)(*(int *)(iVar1 + 0x14) + 0x30);
    if (*(int *)(iVar1 + 0x14) == 0) {
      pfVar5 = (float *)(iVar1 + 4);
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar4 = (float *)(param_1 + 4);
    }
    else {
      pfVar4 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    }
    fVar3 = (pfVar4[1] - pfVar5[1]) * (pfVar4[1] - pfVar5[1]) +
            (pfVar4[2] - pfVar5[2]) * (pfVar4[2] - pfVar5[2]) +
            (*pfVar4 - *pfVar5) * (*pfVar4 - *pfVar5);
    if (fVar3 < fVar2) {
      iVar6 = iVar1;
      fVar2 = fVar3;
    }
  }
  iVar1 = *(int *)(in_ECX + 0x24);
  if ((iVar1 != 0) && (iVar1 != param_1)) {
    pfVar5 = (float *)(*(int *)(iVar1 + 0x14) + 0x30);
    if (*(int *)(iVar1 + 0x14) == 0) {
      pfVar5 = (float *)(iVar1 + 4);
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar4 = (float *)(param_1 + 4);
    }
    else {
      pfVar4 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    }
    fVar3 = (pfVar4[1] - pfVar5[1]) * (pfVar4[1] - pfVar5[1]) +
            (pfVar4[2] - pfVar5[2]) * (pfVar4[2] - pfVar5[2]) +
            (*pfVar4 - *pfVar5) * (*pfVar4 - *pfVar5);
    if (fVar3 < fVar2) {
      iVar6 = iVar1;
      fVar2 = fVar3;
    }
  }
  iVar1 = *(int *)(in_ECX + 0x28);
  if ((iVar1 != 0) && (iVar1 != param_1)) {
    pfVar5 = (float *)(*(int *)(iVar1 + 0x14) + 0x30);
    if (*(int *)(iVar1 + 0x14) == 0) {
      pfVar5 = (float *)(iVar1 + 4);
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar4 = (float *)(param_1 + 4);
    }
    else {
      pfVar4 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    }
    fVar3 = (pfVar4[1] - pfVar5[1]) * (pfVar4[1] - pfVar5[1]) +
            (pfVar4[2] - pfVar5[2]) * (pfVar4[2] - pfVar5[2]) +
            (*pfVar4 - *pfVar5) * (*pfVar4 - *pfVar5);
    if (fVar3 < fVar2) {
      iVar6 = iVar1;
      fVar2 = fVar3;
    }
  }
  if (param_2 != (float *)0x0) {
    *param_2 = fVar2;
    return iVar6;
  }
  return iVar6;
}

