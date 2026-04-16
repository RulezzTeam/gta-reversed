/*
 * Decompiled function
 * Entry address: 0x59c230
 * Signature: undefined FUN_0059c230(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00822380 @ 0x822380 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * TYPE: float * | float
 * TYPE: float10 | float10
 */

void FUN_0059c230(float *param_1,float *param_2)

{
  float *in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)FUN_00822380();
  *param_2 = (float)fVar1;
  fVar1 = (float10)fsin(fVar1);
  fVar1 = (float10)1.0 / fVar1;
  *param_1 = (float)(fVar1 * (float10)*in_ECX);
  param_1[1] = (float)(fVar1 * (float10)in_ECX[1]);
  param_1[2] = (float)(fVar1 * (float10)in_ECX[2]);
  return;
}

