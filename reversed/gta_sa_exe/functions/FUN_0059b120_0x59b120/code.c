/*
 * Decompiled function
 * Entry address: 0x59b120
 * Signature: undefined FUN_0059b120(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * TYPE: float * | float
 * TYPE: float10 | float10
 */

void FUN_0059b120(float param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float *in_ECX;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  
  fVar3 = (float10)fcos((float10)param_1);
  in_ECX[0xc] = 0.0;
  in_ECX[0xd] = 0.0;
  in_ECX[0xe] = 0.0;
  fVar4 = (float10)fsin((float10)param_1);
  fVar5 = (float10)fcos((float10)param_2);
  fVar1 = (float)fVar5;
  fVar5 = (float10)fsin((float10)param_2);
  fVar6 = (float10)fcos((float10)param_3);
  fVar7 = (float10)fsin((float10)param_3);
  fVar2 = (float)fVar7;
  *in_ECX = (float)(fVar6 * (float10)fVar1 - fVar7 * fVar4 * fVar5);
  in_ECX[1] = (float)((float10)fVar2 * (float10)fVar1 + (float10)(float)(fVar6 * fVar4) * fVar5);
  in_ECX[2] = (float)-(fVar5 * fVar3);
  in_ECX[4] = (float)-((float10)fVar2 * fVar3);
  in_ECX[5] = (float)(fVar6 * fVar3);
  in_ECX[6] = (float)fVar4;
  in_ECX[8] = (float)(fVar7 * fVar4 * (float10)fVar1 + fVar6 * fVar5);
  in_ECX[9] = (float)((float10)fVar2 * fVar5 - (float10)(float)(fVar6 * fVar4) * (float10)fVar1);
  in_ECX[10] = (float)((float10)fVar1 * fVar3);
  return;
}

