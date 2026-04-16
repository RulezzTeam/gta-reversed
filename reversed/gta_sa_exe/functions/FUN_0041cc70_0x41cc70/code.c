/*
 * Decompiled function
 * Entry address: 0x41cc70
 * Signature: undefined FUN_0041cc70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: float * | float
 */

void FUN_0041cc70(float *param_1)

{
  float *pfVar1;
  int in_ECX;
  float10 fVar2;
  float10 fVar3;
  
  pfVar1 = *(float **)(in_ECX + 0x14);
  if (pfVar1 != (float *)0x0) {
    *param_1 = *pfVar1;
    param_1[1] = pfVar1[1];
    param_1[2] = pfVar1[2];
    return;
  }
  fVar2 = (float10)fsin((float10)*(float *)(in_ECX + 0x10));
  fVar3 = (float10)fcos((float10)*(float *)(in_ECX + 0x10));
  param_1[2] = 0.0;
  *param_1 = (float)fVar3;
  param_1[1] = (float)fVar2;
  return;
}

