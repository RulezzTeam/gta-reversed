/*
 * Decompiled function
 * Entry address: 0x59bbf0
 * Signature: undefined FUN_0059bbf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 */

void FUN_0059bbf0(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *in_ECX;
  
  fVar1 = *param_1;
  fVar3 = param_1[2];
  fVar2 = param_1[1];
  fVar4 = param_1[3];
  fVar6 = fVar2 + fVar2;
  fVar7 = fVar3 + fVar3;
  fVar5 = (fVar1 + fVar1) * fVar1;
  fVar8 = (fVar1 + fVar1) * fVar4;
  *in_ECX = 1.0 - (fVar7 * fVar3 + fVar6 * fVar2);
  in_ECX[1] = fVar6 * fVar1 + fVar7 * fVar4;
  in_ECX[2] = fVar7 * fVar1 - fVar6 * fVar4;
  in_ECX[4] = fVar6 * fVar1 - fVar7 * fVar4;
  in_ECX[5] = 1.0 - (fVar7 * fVar3 + fVar5);
  in_ECX[6] = fVar8 + fVar7 * fVar2;
  in_ECX[8] = fVar6 * fVar4 + fVar7 * fVar1;
  in_ECX[9] = fVar7 * fVar2 - fVar8;
  in_ECX[10] = 1.0 - (fVar6 * fVar2 + fVar5);
  return;
}

