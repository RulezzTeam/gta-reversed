/*
 * Decompiled function
 * Entry address: 0x4ac050
 * Signature: undefined FUN_004ac050(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00822130 @ 0x822130 | (global)
 * TYPE: float | float
 * TYPE: float10 | float10
 */

float10 FUN_004ac050(float param_1,float param_2)

{
  float10 fVar1;
  float10 fVar2;
  
  if (param_2 == 0.0) {
    return (float10)0.0;
  }
  if (param_1 == 0.0) {
    return (float10)param_2;
  }
  fVar1 = (float10)FUN_00822130();
  fVar2 = (float10)FUN_00822130();
  return (float10)0.3010299956639812 * ((fVar2 + (float10)(float)fVar1) / (float10)(float)fVar1) *
         (float10)10.0;
}

