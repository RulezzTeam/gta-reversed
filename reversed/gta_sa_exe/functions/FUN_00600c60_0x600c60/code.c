/*
 * Decompiled function
 * Entry address: 0x600c60
 * Signature: undefined FUN_00600c60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 * TYPE: int | int
 */

undefined4 FUN_00600c60(float *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  if (*(int *)(iVar1 + 0x14) == 0) {
    pfVar5 = (float *)(iVar1 + 4);
  }
  else {
    pfVar5 = (float *)(*(int *)(iVar1 + 0x14) + 0x30);
  }
  fVar2 = *param_1 - *pfVar5;
  fVar3 = param_1[1] - pfVar5[1];
  fVar4 = param_1[2] - pfVar5[2];
  if ((fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4 < (float)in_ECX[0x30] * (float)in_ECX[0x30]) &&
     (iVar1 = *(int *)(iVar1 + 0x14),
     0.0 < fVar2 * *(float *)(iVar1 + 0x10) +
           fVar3 * *(float *)(iVar1 + 0x14) + fVar4 * *(float *)(iVar1 + 0x18))) {
    return 1;
  }
  return 0;
}

