/*
 * Decompiled function
 * Entry address: 0x50a360
 * Signature: undefined FUN_0050a360(float * param_1, float * param_2, float * param_3)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * TYPE: float10 | float10
 * TYPE: float * | float
 */

void FUN_0050a360(float *param_1,float *param_2,float *param_3)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_0053cc70(*param_1,param_1[1]);
  *param_3 = (float)(fVar1 + (float10)3.1415927);
  fVar1 = (float10)FUN_0053cc70(SQRT(param_1[1] * param_1[1] + *param_1 * *param_1),param_1[2]);
  *param_2 = (float)fVar1;
  return;
}

