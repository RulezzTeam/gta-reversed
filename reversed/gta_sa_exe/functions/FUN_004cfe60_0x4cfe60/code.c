/*
 * Decompiled function
 * Entry address: 0x4cfe60
 * Signature: undefined FUN_004cfe60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004cfb10 @ 0x4cfb10 | (global)
 * TYPE: float | float
 * TYPE: int | int
 */

void FUN_004cfe60(float *param_1,float param_2)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float *pfVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  
  pfVar4 = param_1;
  fStack_24 = 0.0;
  *param_1 = 0.0;
  fStack_20 = 0.0;
  param_1[1] = 0.0;
  fStack_1c = 0.0;
  param_1[2] = 0.0;
  fVar1 = *(float *)(*(int *)(in_ECX + 0x14) + 0x18);
  if ((*(byte *)(*(int *)(in_ECX + 0x14) + 0x2e) >> 4 & 1) == 0) {
    fVar1 = fVar1 * param_2;
  }
  if (0.0 < fVar1) {
    iVar2 = *(int *)(in_ECX + 0x10);
    if ((*(byte *)(iVar2 + 4) >> 1 & 1) == 0) {
      iVar5 = *(int *)(iVar2 + 8) + *(short *)(in_ECX + 10) * 10;
    }
    else {
      iVar5 = *(short *)(in_ECX + 10) * 0x10 + *(int *)(iVar2 + 8);
    }
    if ((*(byte *)(iVar2 + 4) >> 1 & 1) == 0) {
      iVar6 = *(int *)(iVar2 + 8) + *(short *)(in_ECX + 8) * 10;
    }
    else {
      iVar6 = *(short *)(in_ECX + 8) * 0x10 + *(int *)(iVar2 + 8);
    }
    if ((*(byte *)(iVar2 + 4) >> 1 & 1) != 0) {
      if (*(short *)(iVar6 + 8) == 0) {
        param_1 = (float *)0x0;
      }
      else {
        fVar3 = (float)(int)*(short *)(iVar6 + 8) * 0.016666668;
        param_1 = (float *)((fVar3 - *(float *)(in_ECX + 0xc)) / fVar3);
      }
      FUN_004cfb10(&fStack_24,iVar5 + 10);
      FUN_004cfb10(&fStack_18,iVar6 + 10);
      *pfVar4 = (fStack_18 - fStack_24) * (float)param_1 + fStack_24;
      pfVar4[1] = (fStack_14 - fStack_20) * (float)param_1 + fStack_20;
      pfVar4[2] = (fStack_10 - fStack_1c) * (float)param_1 + fStack_1c;
      *pfVar4 = fVar1 * *pfVar4;
      pfVar4[1] = fVar1 * pfVar4[1];
      pfVar4[2] = fVar1 * pfVar4[2];
    }
  }
  return;
}

