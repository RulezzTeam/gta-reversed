/*
 * Decompiled function
 * Entry address: 0x76af39
 * Signature: undefined FUN_0076af39(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_007696f9 @ 0x769706 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 */

void FUN_0076af39(float *param_1,float *param_2,undefined4 param_3)

{
  float fVar1;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  thunk_FUN_007696f9(&fStack_14,param_3);
  fVar1 = fStack_c * param_2[2] +
          fStack_8 * param_2[3] + fStack_14 * *param_2 + fStack_10 * param_2[1];
  fStack_14 = -fStack_14;
  fStack_10 = -fStack_10;
  fStack_c = -fStack_c;
  fStack_8 = -fStack_8;
  *param_1 = fStack_14 * *param_2 + fVar1;
  param_1[4] = fStack_10 * *param_2;
  param_1[8] = fStack_c * *param_2;
  param_1[0xc] = fStack_8 * *param_2;
  param_1[1] = fStack_14 * param_2[1];
  param_1[5] = fStack_10 * param_2[1] + fVar1;
  param_1[9] = fStack_c * param_2[1];
  param_1[0xd] = fStack_8 * param_2[1];
  param_1[2] = fStack_14 * param_2[2];
  param_1[6] = fStack_10 * param_2[2];
  param_1[10] = fStack_c * param_2[2] + fVar1;
  param_1[0xe] = fStack_8 * param_2[2];
  param_1[3] = fStack_14 * param_2[3];
  param_1[7] = fStack_10 * param_2[3];
  param_1[0xb] = fStack_c * param_2[3];
  param_1[0xf] = fStack_8 * param_2[3] + fVar1;
  return;
}

