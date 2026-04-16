/*
 * Decompiled function
 * Entry address: 0x66a320
 * Signature: undefined FUN_0066a320(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0040fd10 @ 0x40fd10 | (global)
 * TYPE: float | float
 * TYPE: int | int
 */

void FUN_0066a320(undefined4 param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar5 = 0;
  piVar8 = (int *)(param_2 + 8);
  fStack_c = 0.0;
  fStack_8 = 0.0;
  fStack_4 = 0.0;
  iVar6 = 2;
  piVar7 = piVar8;
  do {
    iVar1 = piVar7[-2];
    if (iVar1 != 0) {
      iVar5 = iVar5 + 1;
      if (*(int *)(iVar1 + 0x14) == 0) {
        pfVar4 = (float *)(iVar1 + 4);
      }
      else {
        pfVar4 = (float *)(*(int *)(iVar1 + 0x14) + 0x30);
      }
      fStack_c = fStack_c + *pfVar4;
      fStack_8 = fStack_8 + pfVar4[1];
      fStack_4 = fStack_4 + pfVar4[2];
    }
    iVar1 = piVar7[-1];
    if (iVar1 != 0) {
      iVar5 = iVar5 + 1;
      if (*(int *)(iVar1 + 0x14) == 0) {
        pfVar4 = (float *)(iVar1 + 4);
      }
      else {
        pfVar4 = (float *)(*(int *)(iVar1 + 0x14) + 0x30);
      }
      fStack_c = fStack_c + *pfVar4;
      fStack_8 = fStack_8 + pfVar4[1];
      fStack_4 = fStack_4 + pfVar4[2];
    }
    iVar1 = *piVar7;
    if (iVar1 != 0) {
      iVar5 = iVar5 + 1;
      if (*(int *)(iVar1 + 0x14) == 0) {
        pfVar4 = (float *)(iVar1 + 4);
      }
      else {
        pfVar4 = (float *)(*(int *)(iVar1 + 0x14) + 0x30);
      }
      fStack_c = fStack_c + *pfVar4;
      fStack_8 = fStack_8 + pfVar4[1];
      fStack_4 = fStack_4 + pfVar4[2];
    }
    iVar1 = piVar7[1];
    if (iVar1 != 0) {
      iVar5 = iVar5 + 1;
      if (*(int *)(iVar1 + 0x14) == 0) {
        pfVar4 = (float *)(iVar1 + 4);
      }
      else {
        pfVar4 = (float *)(*(int *)(iVar1 + 0x14) + 0x30);
      }
      fStack_c = fStack_c + *pfVar4;
      fStack_8 = fStack_8 + pfVar4[1];
      fStack_4 = fStack_4 + pfVar4[2];
    }
    iVar1 = piVar7[2];
    if (iVar1 != 0) {
      iVar5 = iVar5 + 1;
      if (*(int *)(iVar1 + 0x14) == 0) {
        pfVar4 = (float *)(iVar1 + 4);
      }
      else {
        pfVar4 = (float *)(*(int *)(iVar1 + 0x14) + 0x30);
      }
      fStack_c = fStack_c + *pfVar4;
      fStack_8 = fStack_8 + pfVar4[1];
      fStack_4 = fStack_4 + pfVar4[2];
    }
    iVar1 = piVar7[3];
    if (iVar1 != 0) {
      iVar5 = iVar5 + 1;
      if (*(int *)(iVar1 + 0x14) == 0) {
        pfVar4 = (float *)(iVar1 + 4);
      }
      else {
        pfVar4 = (float *)(*(int *)(iVar1 + 0x14) + 0x30);
      }
      fStack_c = fStack_c + *pfVar4;
      fStack_8 = fStack_8 + pfVar4[1];
      fStack_4 = fStack_4 + pfVar4[2];
    }
    iVar1 = piVar7[4];
    if (iVar1 != 0) {
      iVar5 = iVar5 + 1;
      if (*(int *)(iVar1 + 0x14) == 0) {
        pfVar4 = (float *)(iVar1 + 4);
      }
      else {
        pfVar4 = (float *)(*(int *)(iVar1 + 0x14) + 0x30);
      }
      fStack_c = fStack_c + *pfVar4;
      fStack_8 = fStack_8 + pfVar4[1];
      fStack_4 = fStack_4 + pfVar4[2];
    }
    iVar1 = piVar7[5];
    if (iVar1 != 0) {
      iVar5 = iVar5 + 1;
      if (*(int *)(iVar1 + 0x14) == 0) {
        pfVar4 = (float *)(iVar1 + 4);
      }
      else {
        pfVar4 = (float *)(*(int *)(iVar1 + 0x14) + 0x30);
      }
      fStack_c = fStack_c + *pfVar4;
      fStack_8 = fStack_8 + pfVar4[1];
      fStack_4 = fStack_4 + pfVar4[2];
    }
    piVar7 = piVar7 + 8;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  iVar6 = 2;
  fVar2 = 1.0 / (float)iVar5;
  fStack_c = fStack_c * fVar2;
  fStack_8 = fStack_8 * fVar2;
  fStack_4 = fStack_4 * fVar2;
  fVar2 = 0.0;
  do {
    iVar5 = piVar8[-2];
    if (iVar5 != 0) {
      if (*(int *)(iVar5 + 0x14) == 0) {
        pfVar4 = (float *)(iVar5 + 4);
      }
      else {
        pfVar4 = (float *)(*(int *)(iVar5 + 0x14) + 0x30);
      }
      fVar3 = (*pfVar4 - fStack_c) * (*pfVar4 - fStack_c) +
              (pfVar4[1] - fStack_8) * (pfVar4[1] - fStack_8);
      if (fVar2 < fVar3) {
        fVar2 = fVar3;
      }
    }
    iVar5 = piVar8[-1];
    if (iVar5 != 0) {
      if (*(int *)(iVar5 + 0x14) == 0) {
        pfVar4 = (float *)(iVar5 + 4);
      }
      else {
        pfVar4 = (float *)(*(int *)(iVar5 + 0x14) + 0x30);
      }
      fVar3 = (*pfVar4 - fStack_c) * (*pfVar4 - fStack_c) +
              (pfVar4[1] - fStack_8) * (pfVar4[1] - fStack_8);
      if (fVar2 < fVar3) {
        fVar2 = fVar3;
      }
    }
    iVar5 = *piVar8;
    if (iVar5 != 0) {
      if (*(int *)(iVar5 + 0x14) == 0) {
        pfVar4 = (float *)(iVar5 + 4);
      }
      else {
        pfVar4 = (float *)(*(int *)(iVar5 + 0x14) + 0x30);
      }
      fVar3 = (*pfVar4 - fStack_c) * (*pfVar4 - fStack_c) +
              (pfVar4[1] - fStack_8) * (pfVar4[1] - fStack_8);
      if (fVar2 < fVar3) {
        fVar2 = fVar3;
      }
    }
    iVar5 = piVar8[1];
    if (iVar5 != 0) {
      if (*(int *)(iVar5 + 0x14) == 0) {
        pfVar4 = (float *)(iVar5 + 4);
      }
      else {
        pfVar4 = (float *)(*(int *)(iVar5 + 0x14) + 0x30);
      }
      fVar3 = (*pfVar4 - fStack_c) * (*pfVar4 - fStack_c) +
              (pfVar4[1] - fStack_8) * (pfVar4[1] - fStack_8);
      if (fVar2 < fVar3) {
        fVar2 = fVar3;
      }
    }
    iVar5 = piVar8[2];
    if (iVar5 != 0) {
      if (*(int *)(iVar5 + 0x14) == 0) {
        pfVar4 = (float *)(iVar5 + 4);
      }
      else {
        pfVar4 = (float *)(*(int *)(iVar5 + 0x14) + 0x30);
      }
      fVar3 = (*pfVar4 - fStack_c) * (*pfVar4 - fStack_c) +
              (pfVar4[1] - fStack_8) * (pfVar4[1] - fStack_8);
      if (fVar2 < fVar3) {
        fVar2 = fVar3;
      }
    }
    iVar5 = piVar8[3];
    if (iVar5 != 0) {
      if (*(int *)(iVar5 + 0x14) == 0) {
        pfVar4 = (float *)(iVar5 + 4);
      }
      else {
        pfVar4 = (float *)(*(int *)(iVar5 + 0x14) + 0x30);
      }
      fVar3 = (*pfVar4 - fStack_c) * (*pfVar4 - fStack_c) +
              (pfVar4[1] - fStack_8) * (pfVar4[1] - fStack_8);
      if (fVar2 < fVar3) {
        fVar2 = fVar3;
      }
    }
    iVar5 = piVar8[4];
    if (iVar5 != 0) {
      if (*(int *)(iVar5 + 0x14) == 0) {
        pfVar4 = (float *)(iVar5 + 4);
      }
      else {
        pfVar4 = (float *)(*(int *)(iVar5 + 0x14) + 0x30);
      }
      fVar3 = (*pfVar4 - fStack_c) * (*pfVar4 - fStack_c) +
              (pfVar4[1] - fStack_8) * (pfVar4[1] - fStack_8);
      if (fVar2 < fVar3) {
        fVar2 = fVar3;
      }
    }
    iVar5 = piVar8[5];
    if (iVar5 != 0) {
      if (*(int *)(iVar5 + 0x14) == 0) {
        pfVar4 = (float *)(iVar5 + 4);
      }
      else {
        pfVar4 = (float *)(*(int *)(iVar5 + 0x14) + 0x30);
      }
      fVar3 = (*pfVar4 - fStack_c) * (*pfVar4 - fStack_c) +
              (pfVar4[1] - fStack_8) * (pfVar4[1] - fStack_8);
      if (fVar2 < fVar3) {
        fVar2 = fVar3;
      }
    }
    piVar8 = piVar8 + 8;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  FUN_0040fd10(SQRT(fVar2) + 1.05,&fStack_c,0,0,0xff);
  return;
}

