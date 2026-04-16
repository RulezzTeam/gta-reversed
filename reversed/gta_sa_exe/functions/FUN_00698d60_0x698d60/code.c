/*
 * Decompiled function
 * Entry address: 0x698d60
 * Signature: undefined FUN_00698d60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * TYPE: byte | byte
 * TYPE: float * | float
 * TYPE: float10 | float10
 */

void FUN_00698d60(float *param_1,byte param_2)

{
  float10 fVar1;
  
  fVar1 = (float10)fsin((float10)param_2 * (float10)0.024543693);
  *param_1 = (float)-fVar1;
  fVar1 = (float10)fcos((float10)param_2 * (float10)0.024543693);
  param_1[1] = (float)fVar1;
  param_1[2] = 0.0;
  return;
}

