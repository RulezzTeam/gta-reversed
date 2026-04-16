/*
 * Decompiled function
 * Entry address: 0x60a820
 * Signature: undefined FUN_0060a820(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_0060a820(int param_1)

{
  int in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)*(float *)(*(int *)(in_ECX + 0x480) + 0x1c);
  if (_DAT_008d2458 < *(float *)(*(int *)(in_ECX + 0x480) + 0x1c)) {
    fVar1 = fVar1 / (float10)_DAT_008d2458 - (float10)1.0;
    if (fVar1 < (float10)0.0) {
      fVar1 = (float10)0.0;
    }
    return fVar1 * (float10)*(float *)(&DAT_008d247c + param_1 * 0x20) + (float10)1.0;
  }
  if ((float10)0.0 < fVar1) {
    return (float10)1.0;
  }
  return (float10)0.0;
}

