/*
 * Decompiled function
 * Entry address: 0x76b013
 * Signature: undefined FUN_0076b013(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_007696f9 @ 0x769706 | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 */

void FUN_0076b013(float *param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  thunk_FUN_007696f9(&fStack_14,param_2);
  fVar1 = fStack_14 * -2.0;
  fVar3 = fStack_10 * -2.0;
  fVar2 = fStack_c * -2.0;
  *param_1 = fStack_14 * fVar1 + 1.0;
  param_1[1] = fVar3 * fStack_14;
  param_1[2] = fVar2 * fStack_14;
  param_1[3] = 0.0;
  param_1[4] = fStack_10 * fVar1;
  param_1[5] = fStack_10 * fVar3 + 1.0;
  param_1[6] = fVar2 * fStack_10;
  param_1[7] = 0.0;
  param_1[8] = fStack_c * fVar1;
  param_1[9] = fStack_c * fVar3;
  param_1[10] = fStack_c * fVar2 + 1.0;
  param_1[0xb] = 0.0;
  param_1[0xc] = fStack_8 * fVar1;
  param_1[0xd] = fStack_8 * fVar3;
  param_1[0xe] = fStack_8 * fVar2;
  param_1[0xf] = 1.0;
  return;
}

