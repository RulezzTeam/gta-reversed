/*
 * Decompiled function
 * Entry address: 0x412a30
 * Signature: undefined FUN_00412a30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: float10 | float10
 */

float10 FUN_00412a30(float param_1,float param_2,float param_3,float param_4,float param_5,
                    float param_6)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar1 = (float10)param_5 - (float10)param_1;
  fVar2 = (float10)param_6 - (float10)param_2;
  fVar3 = fVar2 * (float10)param_4 + fVar1 * (float10)param_3;
  fVar1 = (fVar1 * fVar1 + fVar2 * fVar2) - fVar3 * fVar3;
  if (fVar1 < (float10)0.0 != (fVar1 == (float10)0.0)) {
    return (float10)0.0;
  }
  return SQRT(fVar1);
}

