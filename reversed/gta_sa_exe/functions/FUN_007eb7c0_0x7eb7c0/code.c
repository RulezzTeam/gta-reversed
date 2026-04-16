/*
 * Decompiled function
 * Entry address: 0x7eb7c0
 * Signature: undefined FUN_007eb7c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008088d0 @ 0x8088d0 | (global)
 * CALLEE: FUN_00808820 @ 0x808820 | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: FUN_007ed9b0 @ 0x7ed9b0 | (global)
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: int | int
 */

float * FUN_007eb7c0(float *param_1,int param_2,float param_3,int param_4)

{
  float fVar1;
  float10 fVar2;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if ((param_1 == (float *)0x0) || (param_2 == 0)) {
    fStack_20 = 5.67526e-43;
    fStack_1c = (float)FUN_008088d0(0x80000016);
    FUN_00808820(&fStack_20);
    return (float *)0x0;
  }
  if (param_4 == 0) {
    fVar2 = (float10)fsin((float10)param_3 * (float10)0.008726646);
    fVar1 = (float)fVar2;
    fVar2 = (float10)fcos((float10)param_3 * (float10)0.008726646);
    param_1[3] = (float)fVar2;
    FUN_007ed9b0(param_1,param_2);
    *param_1 = fVar1 * *param_1;
    param_1[1] = param_1[1] * fVar1;
    param_1[2] = param_1[2] * fVar1;
    return param_1;
  }
  if (param_4 != 1) {
    if (param_4 != 2) {
      fStack_20 = 5.67526e-43;
      fStack_1c = (float)FUN_008088d0(0x80000003,s_Invalid_combination_type_008e21fc);
      FUN_00808820(&fStack_20);
      return (float *)0x0;
    }
    fVar2 = (float10)fsin((float10)param_3 * (float10)0.008726646);
    fStack_20 = *param_1;
    fStack_1c = param_1[1];
    fStack_18 = param_1[2];
    fStack_14 = param_1[3];
    fVar1 = (float)fVar2;
    fVar2 = (float10)fcos((float10)param_3 * (float10)0.008726646);
    fStack_4 = (float)fVar2;
    FUN_007ed9b0(&fStack_10,param_2);
    fStack_10 = fVar1 * fStack_10;
    fStack_c = fStack_c * fVar1;
    fStack_8 = fStack_8 * fVar1;
    param_1[3] = fStack_14 * fStack_4 -
                 (fStack_18 * fStack_8 + fStack_20 * fStack_10 + fStack_1c * fStack_c);
    *param_1 = fStack_20 * fStack_4 +
               fStack_10 * fStack_14 + (fStack_18 * fStack_c - fStack_8 * fStack_1c);
    param_1[1] = fStack_c * fStack_14 +
                 fStack_1c * fStack_4 + (fStack_20 * fStack_8 - fStack_18 * fStack_10);
    param_1[2] = fStack_18 * fStack_4 +
                 fStack_8 * fStack_14 + (fStack_1c * fStack_10 - fStack_c * fStack_20);
    return param_1;
  }
  fVar2 = (float10)fsin((float10)param_3 * (float10)0.008726646);
  fStack_20 = *param_1;
  fStack_1c = param_1[1];
  fStack_18 = param_1[2];
  fStack_14 = param_1[3];
  fVar1 = (float)fVar2;
  fVar2 = (float10)fcos((float10)param_3 * (float10)0.008726646);
  fStack_4 = (float)fVar2;
  FUN_007ed9b0(&fStack_10,param_2);
  fStack_10 = fVar1 * fStack_10;
  fStack_c = fStack_c * fVar1;
  fStack_8 = fStack_8 * fVar1;
  param_1[3] = fStack_4 * fStack_14 -
               (fStack_8 * fStack_18 + fStack_10 * fStack_20 + fStack_c * fStack_1c);
  *param_1 = fStack_10 * fStack_14 +
             fStack_20 * fStack_4 + (fStack_1c * fStack_8 - fStack_18 * fStack_c);
  param_1[1] = fStack_c * fStack_14 +
               fStack_1c * fStack_4 + (fStack_18 * fStack_10 - fStack_8 * fStack_20);
  param_1[2] = fStack_8 * fStack_14 +
               fStack_18 * fStack_4 + (fStack_c * fStack_20 - fStack_1c * fStack_10);
  return param_1;
}

