/*
 * Decompiled function
 * Entry address: 0x7f2160
 * Signature: undefined FUN_007f2160(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 */

void FUN_007f2160(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  *param_1 = param_2[10] * param_2[5] - param_2[9] * param_2[6];
  param_1[1] = -(param_2[10] * param_2[1] - param_2[9] * param_2[2]);
  fVar1 = param_2[6] * param_2[1] - param_2[5] * param_2[2];
  param_1[2] = fVar1;
  fVar1 = *param_1 * *param_2 + param_2[8] * fVar1 + param_2[4] * param_1[1];
  fVar3 = 1.0;
  if (fVar1 != 0.0) {
    fVar3 = 1.0 / fVar1;
  }
  fVar1 = *param_1;
  *param_1 = fVar3 * fVar1;
  fVar2 = param_1[1];
  param_1[1] = fVar3 * fVar2;
  param_1[2] = fVar3 * param_1[2];
  param_1[4] = -((param_2[10] * param_2[4] - param_2[8] * param_2[6]) * fVar3);
  param_1[5] = (param_2[10] * *param_2 - param_2[8] * param_2[2]) * fVar3;
  param_1[6] = -((param_2[6] * *param_2 - param_2[4] * param_2[2]) * fVar3);
  param_1[8] = (param_2[9] * param_2[4] - param_2[8] * param_2[5]) * fVar3;
  param_1[9] = -((param_2[9] * *param_2 - param_2[8] * param_2[1]) * fVar3);
  param_1[10] = (param_2[5] * *param_2 - param_2[4] * param_2[1]) * fVar3;
  param_1[0xc] = -(param_2[0xc] * fVar3 * fVar1 +
                  param_2[0xd] * param_1[4] + param_1[8] * param_2[0xe]);
  param_1[0xd] = -(param_2[0xc] * fVar3 * fVar2 +
                  param_2[0xd] * param_1[5] + param_1[9] * param_2[0xe]);
  fVar1 = param_2[0xd];
  fVar3 = param_2[0xc];
  fVar2 = param_2[0xe];
  param_1[3] = 0.0;
  param_1[0xe] = -(param_1[10] * fVar2 + fVar3 * param_1[2] + fVar1 * param_1[6]);
  return;
}

