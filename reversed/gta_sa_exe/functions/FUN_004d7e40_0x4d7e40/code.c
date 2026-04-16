/*
 * Decompiled function
 * Entry address: 0x4d7e40
 * Signature: undefined FUN_004d7e40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0050ae10 @ 0x50ae10 | (global)
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: char | char
 */

float10 FUN_004d7e40(float param_1,float param_2,uint param_3,uint param_4,float param_5)

{
  char cVar1;
  float10 fVar2;
  
  cVar1 = FUN_0050ae10();
  if ((((cVar1 == '\0') && (param_5 != 0.0)) && (param_2 - param_1 != 0.0)) && (param_3 < param_4))
  {
    fVar2 = (float10)(int)(param_4 - param_3);
    if ((int)(param_4 - param_3) < 0) {
      fVar2 = fVar2 + (float10)4.2949673e+09;
    }
    fVar2 = (((float10)(param_2 - param_1) * (float10)1000.0) / fVar2) * (float10)param_5;
    if (ABS(fVar2) < (float10)340.0) {
      if (fVar2 < (float10)0.0) {
        if (fVar2 < (float10)-35.0) {
          fVar2 = (float10)-35.0;
        }
        return (float10)340.0 / (fVar2 + (float10)340.0);
      }
      if ((float10)35.0 < fVar2) {
        fVar2 = (float10)35.0;
      }
      return (float10)340.0 / (fVar2 + (float10)340.0);
    }
  }
  return (float10)1.0;
}

