/*
 * Decompiled function
 * Entry address: 0x857000
 * Signature: undefined FUN_00857000(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 */

undefined8 FUN_00857000(float *param_1,float *param_2,int param_3,float *param_4)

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
  float fVar10;
  float fVar11;
  float *pfVar12;
  undefined4 in_EDX;
  
  pfVar12 = param_2;
  do {
    fVar1 = *pfVar12;
    fVar2 = param_4[1];
    fVar3 = param_4[2];
    fVar4 = pfVar12[1];
    fVar5 = param_4[5];
    fVar6 = param_4[6];
    fVar7 = pfVar12[2];
    fVar8 = param_4[9];
    fVar9 = param_4[0xd];
    fVar10 = param_4[10];
    fVar11 = param_4[0xe];
    *param_1 = param_4[0xc] + param_4[8] * fVar7 + param_4[4] * fVar4 + *param_4 * fVar1;
    param_1[1] = fVar9 + fVar8 * fVar7 + fVar5 * fVar4 + fVar2 * fVar1;
    param_1[2] = fVar11 + fVar10 * fVar7 + fVar6 * fVar4 + fVar3 * fVar1;
    pfVar12 = pfVar12 + 3;
    param_1 = param_1 + 3;
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  return CONCAT44(in_EDX,param_2);
}

