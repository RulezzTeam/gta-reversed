/*
 * Decompiled function
 * Entry address: 0x59b0a0
 * Signature: undefined FUN_0059b0a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * TYPE: float10 | float10
 * TYPE: float * | float
 */

void FUN_0059b0a0(float param_1)

{
  float *in_ECX;
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)fcos((float10)param_1);
  in_ECX[1] = 0.0;
  in_ECX[4] = 0.0;
  in_ECX[5] = 1.0;
  in_ECX[6] = 0.0;
  in_ECX[9] = 0.0;
  in_ECX[0xc] = 0.0;
  in_ECX[0xd] = 0.0;
  in_ECX[0xe] = 0.0;
  fVar2 = (float10)fsin((float10)param_1);
  *in_ECX = (float)fVar1;
  in_ECX[2] = (float)-fVar2;
  in_ECX[8] = (float)fVar2;
  in_ECX[10] = (float)fVar1;
  return;
}

