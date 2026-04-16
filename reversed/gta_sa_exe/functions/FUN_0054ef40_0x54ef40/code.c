/*
 * Decompiled function
 * Entry address: 0x54ef40
 * Signature: undefined FUN_0054ef40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_007f18a0 @ 0x7f18a0 | (global)
 * TYPE: float10 | float10
 * TYPE: float * | float
 */

void FUN_0054ef40(float *param_1)

{
  float *in_ECX;
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)fcos((float10)in_ECX[3]);
  fVar2 = (float10)fsin((float10)in_ECX[3]);
  param_1[2] = 0.0;
  param_1[6] = 0.0;
  param_1[8] = 0.0;
  param_1[9] = 0.0;
  param_1[10] = 1.0;
  *param_1 = (float)fVar1;
  param_1[1] = (float)fVar2;
  param_1[4] = (float)-fVar2;
  param_1[5] = (float)fVar1;
  param_1[0xc] = *in_ECX;
  param_1[0xd] = in_ECX[1];
  param_1[0xe] = in_ECX[2];
  FUN_007f18a0(param_1);
  return;
}

