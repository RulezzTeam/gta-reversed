/*
 * Decompiled function
 * Entry address: 0x4418e0
 * Signature: undefined FUN_004418e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00558e40 @ 0x558e40 | (global)
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: char | char
 */

float10 FUN_004418e0(float param_1,float param_2,float param_3,float param_4,float param_5,
                    float param_6,char param_7,float *param_8)

{
  float fVar1;
  float10 fVar2;
  float fStack_18;
  
  fStack_18 = 100000.0;
  fVar2 = (float10)FUN_00558e40(0xb5);
  if (fVar2 == (float10)0.0) {
    if (((0.0 < (82.0 - param_1) * param_4 + param_5 * (-1021.0 - param_2) + param_6 * -param_3) ||
        (param_7 != '\0')) &&
       (fVar1 = SQRT((param_1 - 82.0) * (param_1 - 82.0) + (param_2 - -1021.0) * (param_2 - -1021.0)
                    ), fVar1 < 100000.0)) {
      *param_8 = 82.0 - param_1;
      param_8[1] = -1021.0 - param_2;
      param_8[2] = -param_3;
      fStack_18 = fVar1;
    }
  }
  fVar2 = (float10)FUN_00558e40(0xb5);
  if (fVar2 == (float10)1.0) {
    if (((0.0 < (-1568.0 - param_1) * param_4 + (537.0 - param_2) * param_5 + param_6 * -param_3) ||
        (param_7 != '\0')) &&
       (fVar1 = SQRT((param_1 - -1568.0) * (param_1 - -1568.0) +
                     (param_2 - 537.0) * (param_2 - 537.0)), fVar1 < fStack_18)) {
      *param_8 = -1568.0 - param_1;
      param_8[1] = 537.0 - param_2;
      param_8[2] = -param_3;
      fStack_18 = fVar1;
    }
  }
  fVar2 = (float10)FUN_00558e40(0xb5);
  if (fVar2 < (float10)1.0 != (fVar2 == (float10)1.0)) {
    if (((0.0 < (2770.0 - param_1) * param_4 + (277.0 - param_2) * param_5 + param_6 * -param_3) ||
        (param_7 != '\0')) &&
       (fVar2 = SQRT(((float10)param_1 - (float10)2770.0) * ((float10)param_1 - (float10)2770.0) +
                     ((float10)param_2 - (float10)277.0) * ((float10)param_2 - (float10)277.0)),
       fVar2 < (float10)fStack_18)) {
      *param_8 = 2770.0 - param_1;
      param_8[1] = 277.0 - param_2;
      param_8[2] = -param_3;
      return fVar2;
    }
  }
  return (float10)fStack_18;
}

