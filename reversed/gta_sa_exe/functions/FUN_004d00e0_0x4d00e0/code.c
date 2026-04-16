/*
 * Decompiled function
 * Entry address: 0x4d00e0
 * Signature: undefined FUN_004d00e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00822380 @ 0x822380 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * TYPE: float10 | float10
 * TYPE: float * | float
 */

void FUN_004d00e0(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_00822380();
  *param_3 = (float)fVar1;
  if (fVar1 != (float10)0.0) {
    fVar1 = (float10)fsin(fVar1);
    *param_4 = (float)((float10)1.0 / fVar1);
    return;
  }
  *param_4 = 0.0;
  return;
}

