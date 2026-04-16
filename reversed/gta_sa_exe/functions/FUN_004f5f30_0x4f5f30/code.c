/*
 * Decompiled function
 * Entry address: 0x4f5f30
 * Signature: undefined FUN_004f5f30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_004f5f30(undefined4 param_1,int param_2,float param_3,undefined4 param_4,float param_5)

{
  float10 fVar1;
  
  fVar1 = (float10)0.0;
  if (DAT_008cbd80 == '\0') {
    return (float10)0.0;
  }
  if (param_2 == 1) {
    if (0.4 < param_3) {
      fVar1 = ((float10)param_3 - (float10)0.4) * (float10)1.6666666 * (float10)0.75;
    }
    fVar1 = fVar1 * (float10)_DAT_008cbd88;
  }
  else {
    if (param_2 == 2) {
      fVar1 = ABS((float10)param_5);
      if ((float10)1.0 < fVar1) {
        fVar1 = (float10)1.0;
      }
      return fVar1 * (float10)0.75 * (float10)_DAT_008cbd84;
    }
    if (param_2 == 3) {
      if ((0.04 < ABS(param_5)) &&
         (fVar1 = (float10)ABS(param_5) * (float10)5.0, (float10)1.0 < fVar1)) {
        fVar1 = (float10)1.0;
      }
      return fVar1 * (float10)_DAT_008cbd8c;
    }
  }
  return fVar1;
}

