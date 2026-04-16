/*
 * Decompiled function
 * Entry address: 0x40ff20
 * Signature: undefined FUN_0040ff20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053ce30 @ 0x53ce30 | (global)
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_0040ff20(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  undefined4 uVar7;
  float *in_ECX;
  
  pfVar6 = param_2;
  pfVar5 = param_1;
  fVar3 = *param_1 - *in_ECX;
  fVar2 = param_1[1] - in_ECX[1];
  fVar4 = param_1[2] - in_ECX[2];
  fVar1 = fVar2 * param_2[1] + fVar4 * param_2[2] + fVar3 * *param_2;
  param_1 = (float *)(fVar1 + fVar1);
  uVar7 = FUN_0053ce30(0x3f800000,param_1,
                       (fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4) - in_ECX[3] * in_ECX[3],
                       &param_1,&param_2);
  if ((char)uVar7 == '\0') {
    return uVar7;
  }
  fVar1 = pfVar6[1];
  fVar2 = pfVar6[2];
  fVar3 = pfVar5[1];
  fVar4 = pfVar5[2];
  *param_3 = (float)param_1 * *pfVar6 + *pfVar5;
  param_3[1] = (float)param_1 * fVar1 + fVar3;
  param_3[2] = (float)param_1 * fVar2 + fVar4;
  fVar1 = pfVar6[1];
  fVar2 = pfVar5[1];
  fVar3 = (float)param_2 * pfVar6[2] + pfVar5[2];
  *param_4 = (float)param_2 * *pfVar6 + *pfVar5;
  param_4[1] = (float)param_2 * fVar1 + fVar2;
  param_4[2] = fVar3;
  return CONCAT31((int3)((uint)fVar3 >> 8),1);
}

