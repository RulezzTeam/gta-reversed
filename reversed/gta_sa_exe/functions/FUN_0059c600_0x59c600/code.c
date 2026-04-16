/*
 * Decompiled function
 * Entry address: 0x59c600
 * Signature: undefined FUN_0059c600(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * TYPE: float10 | float10
 * TYPE: float * | float
 */

void FUN_0059c600(float *param_1,float param_2)

{
  float *in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)fsin((float10)param_2 * (float10)0.5);
  *in_ECX = (float)(fVar1 * (float10)*param_1);
  in_ECX[1] = (float)(fVar1 * (float10)param_1[1]);
  in_ECX[2] = (float)(fVar1 * (float10)param_1[2]);
  fVar1 = (float10)fcos((float10)param_2 * (float10)0.5);
  in_ECX[3] = (float)fVar1;
  return;
}

