/*
 * Decompiled function
 * Entry address: 0x769b82
 * Signature: undefined FUN_00769b82(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: float10 | float10
 */

float10 FUN_00769b82(float param_1,float param_2)

{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  
  if (1.1754944e-38 <= param_1) {
    fVar2 = (float10)1 - (float10)param_1 * (float10)param_1;
    fVar3 = ABS((float10)param_2 * (float10)param_2 - fVar2);
    fVar4 = SQRT(fVar3) * (float10)param_1;
    fVar1 = (float)((float10)(float)fVar3 + (float10)param_1 * (float10)param_1);
    fVar2 = (fVar4 - fVar2) / (fVar4 + fVar2);
    fVar2 = (fVar2 * fVar2 + (float10)1.0) *
            ((((float10)fVar1 - (float10)(float)(fVar4 + fVar4)) * (float10)0.5) /
            ((float10)fVar1 + (float10)(float)(fVar4 + fVar4)));
    if (fVar2 <= (float10)1) {
      if (fVar2 < (float10)0) {
        fVar2 = (float10)0;
      }
    }
    else {
      fVar2 = (float10)1;
    }
  }
  else {
    fVar2 = (float10)1.0;
  }
  return fVar2;
}

