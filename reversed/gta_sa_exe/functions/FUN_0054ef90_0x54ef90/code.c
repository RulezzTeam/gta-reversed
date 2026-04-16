/*
 * Decompiled function
 * Entry address: 0x54ef90
 * Signature: undefined FUN_0054ef90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * TYPE: float10 | float10
 * TYPE: float * | float
 */

void FUN_0054ef90(float *param_1)

{
  float *in_ECX;
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)fcos((float10)param_1[3]);
  fVar2 = (float10)fsin((float10)param_1[3]);
  *in_ECX = (float)(-(fVar1 * (float10)*param_1) - fVar2 * (float10)param_1[1]);
  in_ECX[1] = (float)(fVar2 * (float10)*param_1 - fVar1 * (float10)param_1[1]);
  in_ECX[2] = -param_1[2];
  in_ECX[3] = -param_1[3];
  return;
}

