/*
 * Decompiled function
 * Entry address: 0x50a120
 * Signature: undefined FUN_0050a120(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0050a0a0 @ 0x50a0a0 | (global)
 * TYPE: float10 | float10
 * TYPE: undefined4 | undefined4
 * TYPE: float * | float
 */

void FUN_0050a120(float *param_1,undefined4 param_2)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_0050a0a0(*param_1,param_2);
  *param_1 = (float)fVar1;
  fVar1 = (float10)FUN_0050a0a0(param_1[1],param_2);
  param_1[1] = (float)fVar1;
  fVar1 = (float10)FUN_0050a0a0(param_1[2],param_2);
  param_1[2] = (float)fVar1;
  return;
}

