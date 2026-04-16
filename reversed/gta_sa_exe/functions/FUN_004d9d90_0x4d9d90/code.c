/*
 * Decompiled function
 * Entry address: 0x4d9d90
 * Signature: undefined FUN_004d9d90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: short | short
 * TYPE: float * | float
 */

float10 FUN_004d9d90(float param_1,short param_2,float *param_3)

{
  float *pfVar1;
  short sVar2;
  
  if (param_3[param_2 * 2 + -2] < param_1) {
    return (float10)param_3[param_2 * 2 + -1];
  }
  if (param_1 < *param_3 != (param_1 == *param_3)) {
    return (float10)param_3[1];
  }
  sVar2 = 0;
  if (0 < param_2) {
    sVar2 = 0;
    do {
      if (param_1 <= param_3[sVar2 * 2]) break;
      sVar2 = sVar2 + 1;
    } while (sVar2 < param_2);
  }
  pfVar1 = param_3 + sVar2 * 2;
  return ((float10)pfVar1[1] - (float10)pfVar1[-1]) *
         (((float10)param_1 - (float10)param_3[sVar2 * 2 + -2]) /
         ((float10)*pfVar1 - (float10)pfVar1[-2])) + (float10)pfVar1[-1];
}

