/*
 * Decompiled function
 * Entry address: 0x50a9f0
 * Signature: undefined FUN_0050a9f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0050a9f0(float param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int in_ECX;
  
  iVar4 = (uint)*(byte *)(in_ECX + 0x59) * 0x238;
  param_2 = *(float *)(iVar4 + 0x310 + in_ECX) - param_2;
  param_3 = *(float *)(iVar4 + 0x314 + in_ECX) - param_3;
  param_4 = *(float *)(iVar4 + 0x318 + in_ECX) - param_4;
  fVar1 = SQRT(param_2 * param_2 + param_3 * param_3);
  fVar1 = SQRT(fVar1 * fVar1 + param_4 * param_4);
  if (fVar1 <= 100.0) {
    if (fVar1 < 0.0) {
      fVar1 = 0.0;
    }
  }
  else {
    fVar1 = 100.0;
  }
  iVar4 = DAT_00b7cb84 - *(int *)(in_ECX + 0x5c);
  fVar1 = 1.0 - fVar1 * 0.01;
  fVar2 = (float)iVar4;
  if (iVar4 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  fVar2 = (*(float *)(in_ECX + 300) - fVar2 * 0.001) * fVar1;
  fVar3 = _FUN_00858ca0;
  if ((fVar2 < _FUN_00858ca0) && (fVar3 = fVar2, fVar2 <= 0.0)) {
    fVar3 = 0.0;
  }
  fVar1 = fVar1 * param_1 * 0.35;
  if (fVar3 < fVar1) {
    *(float *)(in_ECX + 300) = fVar1;
    *(int *)(in_ECX + 0x5c) = DAT_00b7cb84;
  }
  return;
}

