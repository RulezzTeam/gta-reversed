/*
 * Decompiled function
 * Entry address: 0x53cbe0
 * Signature: undefined FUN_0053cbe0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * TYPE: float10 | float10
 * TYPE: float | float
 */

float10 FUN_0053cbe0(float param_1,float param_2,float param_3,float param_4)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)param_4 - (float10)param_2;
  if (fVar1 == (float10)0.0) {
    fVar1 = (float10)0.0001;
  }
  fVar2 = (float10)fpatan(((float10)param_3 - (float10)param_1) / fVar1,(float10)1);
  if ((float10)0.0 < (float10)param_3 - (float10)param_1) {
    if ((float10)0.0 < fVar1) {
      return ((float10)1.5707964 - fVar2) + (float10)1.5707964;
    }
    return (float10)1.5707964 - (fVar2 + (float10)1.5707964);
  }
  if ((float10)0.0 < fVar1) {
    return (float10)-1.5707964 - (fVar2 + (float10)1.5707964);
  }
  return ((float10)1.5707964 - fVar2) - (float10)1.5707964;
}

