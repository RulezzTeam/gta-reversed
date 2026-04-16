/*
 * Decompiled function
 * Entry address: 0x53cc70
 * Signature: undefined FUN_0053cc70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * TYPE: float | float
 * TYPE: float10 | float10
 */

float10 FUN_0053cc70(float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  
  if ((param_1 == 0.0) && (param_2 == 0.0)) {
    return (float10)0.0;
  }
  fVar1 = param_1;
  if (param_1 < 0.0) {
    fVar1 = -param_1;
  }
  fVar2 = param_2;
  if (param_2 < 0.0) {
    fVar2 = -param_2;
  }
  if (fVar1 < fVar2) {
    if (param_2 <= 0.0) {
      if (0.0 < param_1) {
        fVar3 = (float10)fpatan(((float10)-1.0 / (float10)param_2) * (float10)param_1,(float10)1);
        return fVar3 + (float10)4.712389;
      }
      fVar3 = (float10)fpatan((float10)param_1 / (float10)param_2,(float10)1);
      return (float10)4.712389 - fVar3;
    }
    if (0.0 < param_1) {
      fVar3 = (float10)fpatan((float10)param_1 / (float10)param_2,(float10)1);
      return (float10)1.5707964 - fVar3;
    }
    fVar3 = (float10)fpatan(((float10)-1.0 / (float10)param_2) * (float10)param_1,(float10)1);
    return fVar3 + (float10)1.5707964;
  }
  if (param_2 <= 0.0) {
    if (0.0 < param_1) {
      fVar3 = (float10)fpatan(((float10)-1.0 / (float10)param_1) * (float10)param_2,(float10)1);
      return (float10)6.2831855 - fVar3;
    }
    fVar3 = (float10)fpatan((float10)param_2 / (float10)param_1,(float10)1);
    return fVar3 + (float10)3.1415927;
  }
  if (0.0 < param_1) {
    fVar3 = (float10)fpatan((float10)param_2 / (float10)param_1,(float10)1);
    return fVar3;
  }
  fVar3 = (float10)fpatan(((float10)-1.0 / (float10)param_1) * (float10)param_2,(float10)1);
  return (float10)3.1415927 - fVar3;
}

