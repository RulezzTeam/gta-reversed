/*
 * Decompiled function
 * Entry address: 0x447d80
 * Signature: undefined FUN_00447d80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: float | float
 */

float10 FUN_00447d80(float param_1,float param_2)

{
  int in_ECX;
  float10 fVar1;
  float10 fVar2;
  
  if (*(float *)(in_ECX + 0x28) <= param_1) {
    if ((float10)param_1 <= (float10)*(float *)(in_ECX + 0x2c)) {
      fVar1 = (float10)0.0;
    }
    else {
      fVar1 = (float10)param_1 - (float10)*(float *)(in_ECX + 0x2c);
    }
  }
  else {
    fVar1 = (float10)param_1 - (float10)*(float *)(in_ECX + 0x28);
  }
  if (param_2 < *(float *)(in_ECX + 0x30)) {
    fVar2 = (float10)param_2 - (float10)*(float *)(in_ECX + 0x30);
    return fVar1 * fVar1 + fVar2 * fVar2;
  }
  if ((float10)*(float *)(in_ECX + 0x34) < (float10)param_2) {
    fVar2 = (float10)param_2 - (float10)*(float *)(in_ECX + 0x34);
    return fVar1 * fVar1 + fVar2 * fVar2;
  }
  return fVar1 * fVar1 + (float10)0.0 * (float10)0.0;
}

