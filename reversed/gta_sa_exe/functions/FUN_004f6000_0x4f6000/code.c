/*
 * Decompiled function
 * Entry address: 0x4f6000
 * Signature: undefined FUN_004f6000(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: float10 | float10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_004f6000(undefined4 param_1,int param_2,undefined4 param_3,float param_4)

{
  int in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)0.0;
  if (DAT_008cbd81 == '\0') {
    return (float10)0.0;
  }
  if (param_2 == 2) {
    fVar1 = ABS((float10)param_4);
    if ((float10)1.0 < fVar1) {
      fVar1 = (float10)1.0;
    }
    fVar1 = fVar1 * (float10)0.75 * (float10)_DAT_008cbd84;
    if (*(char *)(in_ECX + 0x80) == '\x02') {
      fVar1 = fVar1 * (float10)0.2;
    }
  }
  else if (param_2 == 3) {
    if ((0.04 < ABS(param_4)) &&
       (fVar1 = (float10)ABS(param_4) * (float10)5.0, (float10)1.0 < fVar1)) {
      fVar1 = (float10)1.0;
    }
    return fVar1 * (float10)_DAT_008cbd8c;
  }
  return fVar1;
}

