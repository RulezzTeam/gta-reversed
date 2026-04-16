/*
 * Decompiled function
 * Entry address: 0x59b6a0
 * Signature: undefined FUN_0059b6a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 */

void FUN_0059b6a0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *in_ECX;
  
  fVar1 = in_ECX[1] * in_ECX[6] - in_ECX[5] * in_ECX[2];
  fVar6 = in_ECX[4] * in_ECX[2] - *in_ECX * in_ECX[6];
  fVar2 = in_ECX[5] * *in_ECX - in_ECX[4] * in_ECX[1];
  fVar7 = 1.0 / SQRT(fVar1 * fVar1 + fVar6 * fVar6 + fVar2 * fVar2);
  fVar1 = fVar7 * fVar1;
  fVar6 = fVar7 * fVar6;
  fVar7 = fVar7 * fVar2;
  fVar5 = fVar7 * in_ECX[5] - fVar6 * in_ECX[6];
  fVar2 = fVar1 * in_ECX[6] - fVar7 * in_ECX[4];
  fVar3 = fVar6 * in_ECX[4] - fVar1 * in_ECX[5];
  fVar4 = 1.0 / SQRT(fVar5 * fVar5 + fVar2 * fVar2 + fVar3 * fVar3);
  fVar5 = fVar5 * fVar4;
  fVar2 = fVar2 * fVar4;
  fVar3 = fVar3 * fVar4;
  in_ECX[2] = fVar3;
  in_ECX[4] = fVar3 * fVar6 - fVar2 * fVar7;
  in_ECX[5] = fVar5 * fVar7 - fVar3 * fVar1;
  in_ECX[10] = fVar7;
  *in_ECX = fVar5;
  in_ECX[6] = fVar2 * fVar1 - fVar5 * fVar6;
  in_ECX[1] = fVar2;
  in_ECX[8] = fVar1;
  in_ECX[9] = fVar6;
  return;
}

