/*
 * Decompiled function
 * Entry address: 0x751ae0
 * Signature: float10 FUN_00751ae0(int param_1)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007edb30 @ 0x7edb30 | (global)
 * TYPE: float10 | float10
 * TYPE: float | float
 * TYPE: int | int
 */

float10 __cdecl FUN_00751ae0(int param_1)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  
  fVar2 = -*(float *)(param_1 + 0x28);
  fVar1 = ABS(fVar2);
  if (0x3f7fffff < (uint)fVar1) {
    if (0 < (int)fVar2) {
      return (float10)0.0;
    }
    return (float10)3.1415927;
  }
  if (0x3effffff < (uint)fVar1) {
    if ((int)fVar2 < 0) {
      fVar1 = (fVar2 + 1.0) * 0.5;
      fVar3 = (float10)FUN_007edb30(fVar1,fVar2);
      fVar3 = (((((((((float10)fVar1 * (float10)3.479331e-05 + (float10)0.000791535) *
                     (float10)fVar1 - (float10)0.040055536) * (float10)fVar1 + (float10)0.20121253)
                   * (float10)fVar1 - (float10)0.32556581) * (float10)fVar1 + (float10)0.16666667) *
                (float10)fVar1) /
               (((((float10)fVar1 * (float10)0.077038154 - (float10)0.688284) * (float10)fVar1 +
                 (float10)2.0209458) * (float10)fVar1 - (float10)2.403395) * (float10)fVar1 +
               (float10)1.0)) * fVar3 - (float10)7.5497894e-08) + fVar3;
      return (float10)3.1415925 - (fVar3 + fVar3);
    }
    fVar1 = (1.0 - fVar2) * 0.5;
    fVar3 = (float10)FUN_007edb30(fVar1,fVar2);
    fVar2 = (float)((uint)(float)fVar3 & 0xfffff000);
    fVar3 = ((float10)fVar1 - (float10)fVar2 * (float10)fVar2) / ((float10)fVar2 + fVar3) +
            ((((((((float10)fVar1 * (float10)3.479331e-05 + (float10)0.000791535) * (float10)fVar1 -
                 (float10)0.040055536) * (float10)fVar1 + (float10)0.20121253) * (float10)fVar1 -
               (float10)0.32556581) * (float10)fVar1 + (float10)0.16666667) * (float10)fVar1) /
            (((((float10)fVar1 * (float10)0.077038154 - (float10)0.688284) * (float10)fVar1 +
              (float10)2.0209458) * (float10)fVar1 - (float10)2.403395) * (float10)fVar1 +
            (float10)1.0)) * fVar3 + (float10)fVar2;
    return fVar3 + fVar3;
  }
  if ((uint)fVar1 < 0x23000001) {
    return (float10)1.5707964;
  }
  fVar3 = (float10)fVar2 * (float10)fVar2;
  return (float10)1.5707963 -
         ((float10)fVar2 -
         ((float10)7.5497894e-08 -
         ((((((((float10)3.479331e-05 * fVar3 + (float10)0.000791535) * fVar3 - (float10)0.040055536
              ) * fVar3 + (float10)0.20121253) * fVar3 - (float10)0.32556581) * fVar3 +
           (float10)0.16666667) * fVar3) /
         ((((fVar3 * (float10)0.077038154 - (float10)0.688284) * fVar3 + (float10)2.0209458) * fVar3
          - (float10)2.403395) * fVar3 + (float10)1.0)) * (float10)fVar2));
}

