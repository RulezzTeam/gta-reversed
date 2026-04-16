/*
 * Decompiled function
 * Entry address: 0x50b380
 * Signature: undefined FUN_0050b380(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float * | float
 */

void FUN_0050b380(float param_1,float param_2,float param_3,float param_4,int param_5,float *param_6
                 )

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar1 = *(float *)(param_5 + 0x34);
  fVar2 = *(float *)(param_5 + 0x38);
  param_4 = (param_1 * *(float *)(param_5 + 0x30) + param_2 * fVar1 + param_3 * fVar2) - param_4;
  param_4 = param_4 + param_4;
  param_6[0xc] = *(float *)(param_5 + 0x30) - param_1 * param_4;
  param_6[0xd] = fVar1 - param_2 * param_4;
  param_6[0xe] = fVar2 - param_3 * param_4;
  fVar1 = *(float *)(param_5 + 0x10) * param_1 +
          *(float *)(param_5 + 0x14) * param_2 + *(float *)(param_5 + 0x18) * param_3;
  fVar1 = fVar1 + fVar1;
  fVar3 = *(float *)(param_5 + 0x10) - param_1 * fVar1;
  fVar4 = *(float *)(param_5 + 0x14) - param_2 * fVar1;
  fVar5 = *(float *)(param_5 + 0x18) - param_3 * fVar1;
  param_6[4] = fVar3;
  param_6[5] = fVar4;
  param_6[6] = fVar5;
  fVar1 = *(float *)(param_5 + 0x24);
  fVar2 = *(float *)(param_5 + 0x28);
  fVar7 = *(float *)(param_5 + 0x20) * param_1 + fVar1 * param_2 + fVar2 * param_3;
  fVar7 = fVar7 + fVar7;
  fVar6 = *(float *)(param_5 + 0x20) - param_1 * fVar7;
  param_6[8] = fVar6;
  fVar1 = fVar1 - param_2 * fVar7;
  fVar2 = fVar2 - param_3 * fVar7;
  param_6[9] = fVar1;
  param_6[10] = fVar2;
  *param_6 = fVar1 * fVar5 - fVar2 * fVar4;
  param_6[1] = fVar2 * fVar3 - fVar6 * fVar5;
  param_6[2] = fVar6 * fVar4 - fVar1 * fVar3;
  return;
}

