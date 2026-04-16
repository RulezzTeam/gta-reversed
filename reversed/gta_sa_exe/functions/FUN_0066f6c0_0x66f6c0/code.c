/*
 * Decompiled function
 * Entry address: 0x66f6c0
 * Signature: undefined FUN_0066f6c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0040fd10 @ 0x40fd10 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

void FUN_0066f6c0(undefined4 param_1,int param_2)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  float fStack_18;
  float fStack_14;
  undefined4 uStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar5 = 0;
  piVar8 = (int *)(param_2 + 8);
  fStack_18 = 0.0;
  fStack_14 = 0.0;
  iVar6 = 2;
  piVar7 = piVar8;
  do {
    iVar2 = piVar7[-2];
    if (iVar2 != 0) {
      iVar5 = iVar5 + 1;
      if (*(int *)(iVar2 + 0x14) == 0) {
        pfVar4 = (float *)(iVar2 + 4);
      }
      else {
        pfVar4 = (float *)(*(int *)(iVar2 + 0x14) + 0x30);
      }
      fStack_18 = fStack_18 + *pfVar4;
      fStack_14 = fStack_14 + pfVar4[1];
    }
    iVar2 = piVar7[-1];
    if (iVar2 != 0) {
      iVar5 = iVar5 + 1;
      if (*(int *)(iVar2 + 0x14) == 0) {
        pfVar4 = (float *)(iVar2 + 4);
      }
      else {
        pfVar4 = (float *)(*(int *)(iVar2 + 0x14) + 0x30);
      }
      fStack_18 = fStack_18 + *pfVar4;
      fStack_14 = fStack_14 + pfVar4[1];
    }
    iVar2 = *piVar7;
    if (iVar2 != 0) {
      iVar5 = iVar5 + 1;
      if (*(int *)(iVar2 + 0x14) == 0) {
        pfVar4 = (float *)(iVar2 + 4);
      }
      else {
        pfVar4 = (float *)(*(int *)(iVar2 + 0x14) + 0x30);
      }
      fStack_18 = fStack_18 + *pfVar4;
      fStack_14 = fStack_14 + pfVar4[1];
    }
    iVar2 = piVar7[1];
    if (iVar2 != 0) {
      iVar5 = iVar5 + 1;
      if (*(int *)(iVar2 + 0x14) == 0) {
        pfVar4 = (float *)(iVar2 + 4);
      }
      else {
        pfVar4 = (float *)(*(int *)(iVar2 + 0x14) + 0x30);
      }
      fStack_18 = fStack_18 + *pfVar4;
      fStack_14 = fStack_14 + pfVar4[1];
    }
    iVar2 = piVar7[2];
    if (iVar2 != 0) {
      iVar5 = iVar5 + 1;
      if (*(int *)(iVar2 + 0x14) == 0) {
        pfVar4 = (float *)(iVar2 + 4);
      }
      else {
        pfVar4 = (float *)(*(int *)(iVar2 + 0x14) + 0x30);
      }
      fStack_18 = fStack_18 + *pfVar4;
      fStack_14 = fStack_14 + pfVar4[1];
    }
    iVar2 = piVar7[3];
    if (iVar2 != 0) {
      iVar5 = iVar5 + 1;
      if (*(int *)(iVar2 + 0x14) == 0) {
        pfVar4 = (float *)(iVar2 + 4);
      }
      else {
        pfVar4 = (float *)(*(int *)(iVar2 + 0x14) + 0x30);
      }
      fStack_18 = fStack_18 + *pfVar4;
      fStack_14 = fStack_14 + pfVar4[1];
    }
    iVar2 = piVar7[4];
    if (iVar2 != 0) {
      iVar5 = iVar5 + 1;
      if (*(int *)(iVar2 + 0x14) == 0) {
        pfVar4 = (float *)(iVar2 + 4);
      }
      else {
        pfVar4 = (float *)(*(int *)(iVar2 + 0x14) + 0x30);
      }
      fStack_18 = fStack_18 + *pfVar4;
      fStack_14 = fStack_14 + pfVar4[1];
    }
    iVar2 = piVar7[5];
    if (iVar2 != 0) {
      iVar5 = iVar5 + 1;
      if (*(int *)(iVar2 + 0x14) == 0) {
        pfVar4 = (float *)(iVar2 + 4);
      }
      else {
        pfVar4 = (float *)(*(int *)(iVar2 + 0x14) + 0x30);
      }
      fStack_18 = fStack_18 + *pfVar4;
      fStack_14 = fStack_14 + pfVar4[1];
    }
    piVar7 = piVar7 + 8;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  uStack_10 = 0;
  iVar6 = 2;
  fStack_18 = fStack_18 * (1.0 / (float)iVar5);
  fStack_14 = fStack_14 * (1.0 / (float)iVar5);
  fVar3 = 0.0;
  do {
    iVar5 = piVar8[-2];
    if (iVar5 != 0) {
      if (*(int *)(iVar5 + 0x14) == 0) {
        pfVar4 = (float *)(iVar5 + 4);
      }
      else {
        pfVar4 = (float *)(*(int *)(iVar5 + 0x14) + 0x30);
      }
      fStack_c = *pfVar4;
      fStack_8 = pfVar4[1];
      fStack_4 = pfVar4[2];
      fVar1 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(iVar5 + 0x22)] + 0x14) + 0x24);
      fVar1 = fVar1 * fVar1 +
              (fStack_c - fStack_18) * (fStack_c - fStack_18) +
              (fStack_8 - fStack_14) * (fStack_8 - fStack_14);
      if (fVar3 < fVar1) {
        fVar3 = fVar1;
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
      fStack_c = *pfVar4;
      fStack_8 = pfVar4[1];
      fStack_4 = pfVar4[2];
      fVar1 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(iVar5 + 0x22)] + 0x14) + 0x24);
      fVar1 = fVar1 * fVar1 +
              (fStack_c - fStack_18) * (fStack_c - fStack_18) +
              (fStack_8 - fStack_14) * (fStack_8 - fStack_14);
      if (fVar3 < fVar1) {
        fVar3 = fVar1;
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
      fStack_c = *pfVar4;
      fStack_8 = pfVar4[1];
      fStack_4 = pfVar4[2];
      fVar1 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(iVar5 + 0x22)] + 0x14) + 0x24);
      fVar1 = fVar1 * fVar1 +
              (fStack_c - fStack_18) * (fStack_c - fStack_18) +
              (fStack_8 - fStack_14) * (fStack_8 - fStack_14);
      if (fVar3 < fVar1) {
        fVar3 = fVar1;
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
      fStack_c = *pfVar4;
      fStack_8 = pfVar4[1];
      fStack_4 = pfVar4[2];
      fVar1 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(iVar5 + 0x22)] + 0x14) + 0x24);
      fVar1 = fVar1 * fVar1 +
              (fStack_c - fStack_18) * (fStack_c - fStack_18) +
              (fStack_8 - fStack_14) * (fStack_8 - fStack_14);
      if (fVar3 < fVar1) {
        fVar3 = fVar1;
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
      fStack_c = *pfVar4;
      fStack_8 = pfVar4[1];
      fStack_4 = pfVar4[2];
      fVar1 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(iVar5 + 0x22)] + 0x14) + 0x24);
      fVar1 = fVar1 * fVar1 +
              (fStack_c - fStack_18) * (fStack_c - fStack_18) +
              (fStack_8 - fStack_14) * (fStack_8 - fStack_14);
      if (fVar3 < fVar1) {
        fVar3 = fVar1;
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
      fStack_c = *pfVar4;
      fStack_8 = pfVar4[1];
      fStack_4 = pfVar4[2];
      fVar1 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(iVar5 + 0x22)] + 0x14) + 0x24);
      fVar1 = fVar1 * fVar1 +
              (fStack_c - fStack_18) * (fStack_c - fStack_18) +
              (fStack_8 - fStack_14) * (fStack_8 - fStack_14);
      if (fVar3 < fVar1) {
        fVar3 = fVar1;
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
      fStack_c = *pfVar4;
      fStack_8 = pfVar4[1];
      fStack_4 = pfVar4[2];
      fVar1 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(iVar5 + 0x22)] + 0x14) + 0x24);
      fVar1 = fVar1 * fVar1 +
              (fStack_c - fStack_18) * (fStack_c - fStack_18) +
              (fStack_8 - fStack_14) * (fStack_8 - fStack_14);
      if (fVar3 < fVar1) {
        fVar3 = fVar1;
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
      fStack_c = *pfVar4;
      fStack_8 = pfVar4[1];
      fStack_4 = pfVar4[2];
      fVar1 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(iVar5 + 0x22)] + 0x14) + 0x24);
      fVar1 = fVar1 * fVar1 +
              (fStack_c - fStack_18) * (fStack_c - fStack_18) +
              (fStack_8 - fStack_14) * (fStack_8 - fStack_14);
      if (fVar3 < fVar1) {
        fVar3 = fVar1;
      }
    }
    piVar8 = piVar8 + 8;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  FUN_0040fd10(SQRT(fVar3) + 0.7,&fStack_18,0,0,0xff);
  return;
}

