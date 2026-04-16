/*
 * Decompiled function
 * Entry address: 0x85707f
 * Signature: undefined FUN_0085707f(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 */

undefined8 FUN_0085707f(float *param_1,float *param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  undefined4 in_EDX;
  
  pfVar10 = param_2;
  do {
    fVar1 = *pfVar10;
    fVar2 = param_4[1];
    fVar3 = param_4[2];
    fVar4 = pfVar10[1];
    fVar5 = param_4[5];
    fVar6 = param_4[6];
    fVar7 = pfVar10[2];
    fVar8 = param_4[9];
    fVar9 = param_4[10];
    *param_1 = param_4[8] * fVar7 + param_4[4] * fVar4 + *param_4 * fVar1;
    param_1[1] = fVar8 * fVar7 + fVar5 * fVar4 + fVar2 * fVar1;
    param_1[2] = fVar9 * fVar7 + fVar6 * fVar4 + fVar3 * fVar1;
    pfVar10 = pfVar10 + 3;
    param_1 = param_1 + 3;
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  return CONCAT44(in_EDX,param_2);
}

