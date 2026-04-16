/*
 * Decompiled function
 * Entry address: 0x68c3c0
 * Signature: undefined FUN_0068c3c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: char | char
 */

int FUN_0068c3c0(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  int in_ECX;
  float *pfVar4;
  int iVar5;
  float fStack_4;
  
  iVar5 = 0;
  fStack_4 = 0.0;
  if (((param_2 == '\0') && (iVar1 = *(int *)(in_ECX + 0xc), iVar1 != 0)) &&
     (0.0 < *(float *)(iVar1 + 0x540))) {
    pfVar4 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar4 = (float *)(param_1 + 4);
    }
    if (*(int *)(iVar1 + 0x14) == 0) {
      pfVar3 = (float *)(iVar1 + 4);
    }
    else {
      pfVar3 = (float *)(*(int *)(iVar1 + 0x14) + 0x30);
    }
    fStack_4 = (*pfVar3 - *pfVar4) * (*pfVar3 - *pfVar4) +
               (pfVar3[1] - pfVar4[1]) * (pfVar3[1] - pfVar4[1]) +
               (pfVar3[2] - pfVar4[2]) * (pfVar3[2] - pfVar4[2]);
  }
  iVar1 = *(int *)(in_ECX + 0x10);
  iVar2 = *(int *)(iVar1 + 0x7ac);
  if (((iVar2 != 0) && (0.0 < *(float *)(iVar2 + 0x540))) && (iVar2 != *(int *)(in_ECX + 0xc))) {
    pfVar4 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar4 = (float *)(param_1 + 4);
    }
    if (*(int *)(iVar2 + 0x14) == 0) {
      pfVar3 = (float *)(iVar2 + 4);
    }
    else {
      pfVar3 = (float *)(*(int *)(iVar2 + 0x14) + 0x30);
    }
    if (((*pfVar3 - *pfVar4) * (*pfVar3 - *pfVar4) +
         (pfVar3[1] - pfVar4[1]) * (pfVar3[1] - pfVar4[1]) +
         (pfVar3[2] - pfVar4[2]) * (pfVar3[2] - pfVar4[2]) < fStack_4) || (fStack_4 == 0.0)) {
      iVar5 = iVar2;
    }
  }
  iVar2 = *(int *)(iVar1 + 0x7b0);
  if (((iVar2 != 0) && (0.0 < *(float *)(iVar2 + 0x540))) && (iVar2 != *(int *)(in_ECX + 0xc))) {
    pfVar4 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar4 = (float *)(param_1 + 4);
    }
    if (*(int *)(iVar2 + 0x14) == 0) {
      pfVar3 = (float *)(iVar2 + 4);
    }
    else {
      pfVar3 = (float *)(*(int *)(iVar2 + 0x14) + 0x30);
    }
    if (((*pfVar3 - *pfVar4) * (*pfVar3 - *pfVar4) +
         (pfVar3[1] - pfVar4[1]) * (pfVar3[1] - pfVar4[1]) +
         (pfVar3[2] - pfVar4[2]) * (pfVar3[2] - pfVar4[2]) < fStack_4) || (fStack_4 == 0.0)) {
      iVar5 = iVar2;
    }
  }
  iVar2 = *(int *)(iVar1 + 0x7b4);
  if (((iVar2 != 0) && (0.0 < *(float *)(iVar2 + 0x540))) && (iVar2 != *(int *)(in_ECX + 0xc))) {
    pfVar4 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar4 = (float *)(param_1 + 4);
    }
    if (*(int *)(iVar2 + 0x14) == 0) {
      pfVar3 = (float *)(iVar2 + 4);
    }
    else {
      pfVar3 = (float *)(*(int *)(iVar2 + 0x14) + 0x30);
    }
    if (((*pfVar3 - *pfVar4) * (*pfVar3 - *pfVar4) +
         (pfVar3[1] - pfVar4[1]) * (pfVar3[1] - pfVar4[1]) +
         (pfVar3[2] - pfVar4[2]) * (pfVar3[2] - pfVar4[2]) < fStack_4) || (fStack_4 == 0.0)) {
      iVar5 = iVar2;
    }
  }
  iVar2 = *(int *)(iVar1 + 0x7b8);
  if (((iVar2 != 0) && (0.0 < *(float *)(iVar2 + 0x540))) && (iVar2 != *(int *)(in_ECX + 0xc))) {
    pfVar4 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar4 = (float *)(param_1 + 4);
    }
    if (*(int *)(iVar2 + 0x14) == 0) {
      pfVar3 = (float *)(iVar2 + 4);
    }
    else {
      pfVar3 = (float *)(*(int *)(iVar2 + 0x14) + 0x30);
    }
    if (((*pfVar3 - *pfVar4) * (*pfVar3 - *pfVar4) +
         (pfVar3[1] - pfVar4[1]) * (pfVar3[1] - pfVar4[1]) +
         (pfVar3[2] - pfVar4[2]) * (pfVar3[2] - pfVar4[2]) < fStack_4) || (fStack_4 == 0.0)) {
      iVar5 = iVar2;
    }
  }
  iVar1 = *(int *)(iVar1 + 0x7bc);
  if (((iVar1 != 0) && (0.0 < *(float *)(iVar1 + 0x540))) && (iVar1 != *(int *)(in_ECX + 0xc))) {
    pfVar4 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
    if (*(int *)(param_1 + 0x14) == 0) {
      pfVar4 = (float *)(param_1 + 4);
    }
    if (*(int *)(iVar1 + 0x14) == 0) {
      pfVar3 = (float *)(iVar1 + 4);
    }
    else {
      pfVar3 = (float *)(*(int *)(iVar1 + 0x14) + 0x30);
    }
    if (((*pfVar3 - *pfVar4) * (*pfVar3 - *pfVar4) +
         (pfVar3[1] - pfVar4[1]) * (pfVar3[1] - pfVar4[1]) +
         (pfVar3[2] - pfVar4[2]) * (pfVar3[2] - pfVar4[2]) < fStack_4) || (fStack_4 == 0.0)) {
      return iVar1;
    }
  }
  return iVar5;
}

