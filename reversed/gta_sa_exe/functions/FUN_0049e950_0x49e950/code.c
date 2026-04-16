/*
 * Decompiled function
 * Entry address: 0x49e950
 * Signature: undefined FUN_0049e950(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ed9b0 @ 0x7ed9b0 | (global)
 * CALLEE: FUN_007f18a0 @ 0x7f18a0 | (global)
 * TYPE: float * | float
 */

void FUN_0049e950(float *param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  param_1[5] = 1.0;
  param_1[10] = 1.0;
  *param_1 = 1.0;
  param_1[0xe] = 0.0;
  param_1[0xd] = 0.0;
  param_1[0xc] = 0.0;
  param_1[4] = 0.0;
  param_1[6] = 0.0;
  param_1[2] = 0.0;
  param_1[1] = 0.0;
  param_1[9] = 0.0;
  param_1[8] = 0.0;
  pfVar1 = param_1 + 4;
  param_1[3] = (float)((uint)param_1[3] | 0x20003);
  param_1[0xc] = *param_2;
  param_1[0xd] = param_2[1];
  param_1[0xe] = param_2[2];
  *pfVar1 = *param_3;
  param_1[5] = param_3[1];
  param_1[6] = param_3[2];
  FUN_007ed9b0(pfVar1,pfVar1);
  fVar4 = param_1[6] * 0.0 - param_1[5] * -1.0;
  *param_1 = fVar4;
  fVar2 = *pfVar1 * -1.0 - param_1[6] * 0.0;
  param_1[1] = fVar2;
  fVar3 = param_1[5] * 0.0 - *pfVar1 * 0.0;
  param_1[2] = fVar3;
  param_1[8] = fVar2 * param_1[6] - fVar3 * param_1[5];
  param_1[9] = fVar3 * *pfVar1 - fVar4 * param_1[6];
  param_1[10] = fVar4 * param_1[5] - fVar2 * *pfVar1;
  FUN_007f18a0(param_1);
  return;
}

