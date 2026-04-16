/*
 * Decompiled function
 * Entry address: 0x7d1870
 * Signature: undefined FUN_007d1870(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: double | double
 * TYPE: undefined4 | undefined4
 */

void FUN_007d1870(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,double param_7,double param_8,double param_9,double param_10,
                 double param_11,double param_12)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    *(float *)(param_2 + 0x80) = (float)(double)CONCAT44(param_4,param_3);
    *(float *)(param_2 + 0x84) = (float)(double)CONCAT44(param_6,param_5);
    *(float *)(param_2 + 0x88) = (float)param_7;
    *(float *)(param_2 + 0x8c) = (float)param_8;
    *(float *)(param_2 + 0x90) = (float)param_9;
    *(float *)(param_2 + 0x94) = (float)param_10;
    *(float *)(param_2 + 0x98) = (float)param_11;
    *(float *)(param_2 + 0x9c) = (float)param_12;
    *(int *)(param_2 + 0x100) =
         (int)ROUND((float)((float10)(double)CONCAT44(param_4,param_3) * (float10)100000.0 +
                           (float10)0.5));
    *(int *)(param_2 + 0x104) =
         (int)ROUND((float)((float10)(double)CONCAT44(param_6,param_5) * (float10)100000.0 +
                           (float10)0.5));
    *(int *)(param_2 + 0x108) =
         (int)ROUND((float)((float10)param_7 * (float10)100000.0 + (float10)0.5));
    *(int *)(param_2 + 0x10c) =
         (int)ROUND((float)((float10)param_8 * (float10)100000.0 + (float10)0.5));
    *(int *)(param_2 + 0x110) =
         (int)ROUND((float)((float10)param_9 * (float10)100000.0 + (float10)0.5));
    *(int *)(param_2 + 0x114) =
         (int)ROUND((float)((float10)param_10 * (float10)100000.0 + (float10)0.5));
    *(int *)(param_2 + 0x118) =
         (int)ROUND((float)((float10)param_11 * (float10)100000.0 + (float10)0.5));
    *(int *)(param_2 + 0x11c) =
         (int)ROUND((float)((float10)param_12 * (float10)100000.0 + (float10)0.5));
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 4;
  }
  return;
}

