/*
 * Decompiled function
 * Entry address: 0x7b4e06
 * Signature: undefined FUN_007b4e06(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined8 * | undefined8
 * TYPE: float | float
 */

undefined8 * FUN_007b4e06(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar5 = (float)*param_3;
  fVar6 = (float)((ulonglong)*param_3 >> 0x20);
  fVar7 = (float)param_3[1];
  fVar8 = (float)((ulonglong)param_3[1] >> 0x20);
  fVar1 = (float)*param_2;
  fVar2 = (float)((ulonglong)*param_2 >> 0x20);
  fVar3 = (float)param_2[1];
  fVar4 = (float)((ulonglong)param_2[1] >> 0x20);
  *param_1 = CONCAT44(fVar8 * fVar2 + -fVar5 * fVar3 + fVar6 * fVar4 + fVar7 * fVar1,
                      fVar8 * fVar1 + fVar5 * fVar4 + fVar6 * fVar3 + -fVar7 * fVar2);
  param_1[1] = CONCAT44(fVar8 * fVar4 + -fVar5 * fVar1 + -fVar6 * fVar2 + -fVar7 * fVar3,
                        fVar8 * fVar3 + fVar5 * fVar2 + -fVar6 * fVar1 + fVar7 * fVar4);
  return param_1;
}

