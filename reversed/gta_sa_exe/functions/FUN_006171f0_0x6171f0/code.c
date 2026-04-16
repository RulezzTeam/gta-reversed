/*
 * Decompiled function
 * Entry address: 0x6171f0
 * Signature: undefined FUN_006171f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * TYPE: float * | float
 * TYPE: float10 | float10
 */

void FUN_006171f0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  
  fVar6 = (float10)*param_1 * (float10)3.1415927 * (float10)0.0055555557 * (float10)0.5;
  fVar7 = (float10)param_1[1] * (float10)3.1415927 * (float10)0.0055555557 * (float10)0.5;
  fVar2 = param_1[2] * 3.1415927 * 0.0055555557 * 0.5;
  fVar8 = (float10)fcos(fVar6);
  fVar9 = (float10)fcos(fVar7);
  fVar1 = (float)fVar9;
  fVar9 = (float10)fcos((float10)fVar2);
  fVar6 = (float10)fsin(fVar6);
  fVar7 = (float10)fsin(fVar7);
  fVar10 = (float10)fsin((float10)fVar2);
  fVar5 = (float)fVar9 * (float)fVar8;
  fVar8 = (float10)(float)fVar8 * fVar10;
  fVar9 = (float10)(float)fVar6 * (float10)(float)fVar9;
  fVar2 = (float)(fVar10 * (float10)(float)fVar6);
  fVar3 = (float)((float10)fVar1 * fVar9 - fVar8 * fVar7);
  fVar4 = (float)((float10)fVar2 * (float10)fVar1 + (float10)fVar5 * fVar7);
  fVar6 = fVar8 * (float10)fVar1 - fVar9 * fVar7;
  fVar7 = (float10)fVar5 * (float10)fVar1 + (float10)fVar2 * fVar7;
  fVar1 = (float)fVar7;
  fVar2 = (float)((float10)1.0 /
                 ((float10)fVar3 * (float10)fVar3 +
                 (float10)fVar4 * (float10)fVar4 + fVar6 * fVar6 + fVar7 * (float10)fVar1));
  *param_2 = fVar2 * fVar3;
  param_2[1] = fVar2 * fVar4;
  param_2[2] = (float)((float10)fVar2 * fVar6);
  param_2[3] = fVar2 * fVar1;
  return;
}

