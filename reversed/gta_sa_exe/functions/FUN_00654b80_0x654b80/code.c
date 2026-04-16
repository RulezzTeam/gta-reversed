/*
 * Decompiled function
 * Entry address: 0x654b80
 * Signature: undefined FUN_00654b80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * TYPE: float | float
 * TYPE: int | int
 */

void FUN_00654b80(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  int in_ECX;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    pfVar6 = (float *)(param_1 + 4);
  }
  else {
    pfVar6 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
  }
  fVar4 = *(float *)(in_ECX + 0x14) - *pfVar6;
  fVar5 = *(float *)(in_ECX + 0x18) - pfVar6[1];
  *param_2 = *(float *)(in_ECX + 0x2c);
  param_2[1] = *(float *)(in_ECX + 0x30);
  param_2[2] = *(float *)(in_ECX + 0x34);
  fVar1 = *(float *)(in_ECX + 0x30);
  fVar2 = *(float *)(in_ECX + 0x2c);
  fVar3 = *(float *)(in_ECX + 0x34);
  param_2[2] = 0.0;
  fVar1 = fVar3 * 0.0 + fVar4 * fVar2 + fVar5 * fVar1;
  fVar4 = fVar4 - fVar1 * *param_2;
  *param_2 = fVar4;
  fVar5 = fVar5 - fVar1 * param_2[1];
  param_2[1] = fVar5;
  if (fVar4 * fVar4 + fVar5 * fVar5 < 1e-08) {
    pfVar6 = *(float **)(param_1 + 0x14);
    *param_2 = *pfVar6;
    param_2[1] = pfVar6[1];
    param_2[2] = pfVar6[2];
    return;
  }
  FUN_0059c910();
  return;
}

