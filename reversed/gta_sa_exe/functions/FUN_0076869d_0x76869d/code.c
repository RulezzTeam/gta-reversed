/*
 * Decompiled function
 * Entry address: 0x76869d
 * Signature: undefined FUN_0076869d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_007665f0 @ 0x7665fd | (global)
 * TYPE: float | float
 */

void FUN_0076869d(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  fStack_10 = *param_3 - *param_2;
  fStack_c = param_3[1] - param_2[1];
  fStack_8 = param_3[2] - param_2[2];
  thunk_FUN_007665f0(&fStack_10,&fStack_10);
  fStack_1c = fStack_8 * param_4[1] - fStack_c * param_4[2];
  fStack_18 = fStack_10 * param_4[2] - fStack_8 * *param_4;
  fStack_14 = fStack_c * *param_4 - fStack_10 * param_4[1];
  thunk_FUN_007665f0(&fStack_1c,&fStack_1c);
  param_1[4] = fStack_18;
  param_1[8] = fStack_14;
  fVar4 = fStack_c * fStack_14 - fStack_8 * fStack_18;
  fVar6 = fStack_8 * fStack_1c - fStack_10 * fStack_14;
  fVar5 = fStack_10 * fStack_18 - fStack_c * fStack_1c;
  *param_1 = fStack_1c;
  param_1[0xc] = -(fStack_14 * param_2[2] + fStack_1c * *param_2 + fStack_18 * param_2[1]);
  param_1[1] = fVar4;
  param_1[5] = fVar6;
  param_1[9] = fVar5;
  fVar1 = param_2[1];
  fVar2 = *param_2;
  fVar3 = param_2[2];
  param_1[2] = fStack_10;
  param_1[6] = fStack_c;
  param_1[10] = fStack_8;
  param_1[0xd] = -(fVar5 * fVar3 + fVar4 * fVar2 + fVar6 * fVar1);
  param_1[0xe] = -(fStack_8 * param_2[2] + fStack_10 * *param_2 + fStack_c * param_2[1]);
  param_1[3] = 0.0;
  param_1[7] = 0.0;
  param_1[0xb] = 0.0;
  param_1[0xf] = 1.0;
  return;
}

