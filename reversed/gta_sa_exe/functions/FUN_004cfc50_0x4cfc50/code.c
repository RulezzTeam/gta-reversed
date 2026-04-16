/*
 * Decompiled function
 * Entry address: 0x4cfc50
 * Signature: undefined FUN_004cfc50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 * TYPE: int | int
 */

void FUN_004cfc50(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  int in_ECX;
  
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  fVar1 = *(float *)(*(int *)(in_ECX + 0x14) + 0x18);
  if ((*(byte *)(*(int *)(in_ECX + 0x14) + 0x2e) >> 4 & 1) == 0) {
    fVar1 = fVar1 * param_2;
  }
  if (0.0 < fVar1) {
    iVar8 = *(int *)(in_ECX + 0x10);
    if ((*(byte *)(iVar8 + 4) >> 1 & 1) == 0) {
      iVar10 = *(int *)(iVar8 + 8) + *(short *)(in_ECX + 10) * 0x14;
    }
    else {
      iVar10 = *(short *)(in_ECX + 10) * 0x20 + *(int *)(iVar8 + 8);
    }
    if ((*(byte *)(iVar8 + 4) >> 1 & 1) == 0) {
      iVar11 = *(int *)(iVar8 + 8) + *(short *)(in_ECX + 8) * 0x14;
    }
    else {
      iVar11 = *(short *)(in_ECX + 8) * 0x20 + *(int *)(iVar8 + 8);
    }
    if (*(float *)(iVar11 + 0x10) == 0.0) {
      fVar9 = 0.0;
    }
    else {
      fVar9 = (*(float *)(iVar11 + 0x10) - *(float *)(in_ECX + 0xc)) / *(float *)(iVar11 + 0x10);
    }
    if ((*(byte *)(iVar8 + 4) >> 1 & 1) != 0) {
      fVar2 = *(float *)(iVar11 + 0x18);
      fVar3 = *(float *)(iVar10 + 0x18);
      fVar4 = *(float *)(iVar11 + 0x1c);
      fVar5 = *(float *)(iVar10 + 0x1c);
      fVar6 = *(float *)(iVar10 + 0x18);
      fVar7 = *(float *)(iVar10 + 0x1c);
      *param_1 = (*(float *)(iVar11 + 0x14) - *(float *)(iVar10 + 0x14)) * fVar9 +
                 *(float *)(iVar10 + 0x14);
      param_1[1] = (fVar2 - fVar3) * fVar9 + fVar6;
      param_1[2] = fVar9 * (fVar4 - fVar5) + fVar7;
      *param_1 = fVar1 * *param_1;
      param_1[1] = fVar1 * param_1[1];
      param_1[2] = fVar1 * param_1[2];
      return;
    }
  }
  return;
}

