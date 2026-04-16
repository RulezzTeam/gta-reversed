/*
 * Decompiled function
 * Entry address: 0x6fba25
 * Signature: undefined FUN_006fba25(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: int | int
 */

float10 FUN_006fba25(float param_1,float param_2,undefined4 param_3,float param_4)

{
  float fVar1;
  int in_EAX;
  float *pfVar2;
  
  if (in_EAX == 0) {
    pfVar2 = (float *)&DAT_00b6f02c;
  }
  else {
    pfVar2 = (float *)(in_EAX + 0x30);
  }
  fVar1 = SQRT((*pfVar2 - param_1) * (*pfVar2 - param_1) +
               (pfVar2[1] - param_2) * (pfVar2[1] - param_2));
  if (fVar1 < param_4 + 100.0) {
    if (fVar1 < param_4 != (fVar1 == param_4)) {
      return (float10)0.0;
    }
    return ((float10)fVar1 - (float10)param_4) * (float10)0.01;
  }
  return (float10)1.0;
}

