/*
 * Decompiled function
 * Entry address: 0x808f60
 * Signature: undefined FUN_00808f60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 * TYPE: int | int
 */

float * FUN_00808f60(float *param_1,float *param_2,int param_3)

{
  float *pfVar1;
  float *pfVar2;
  
  pfVar1 = param_1 + 3;
  *pfVar1 = *param_2;
  param_1[4] = param_2[1];
  param_1[5] = param_2[2];
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  while (pfVar2 = param_2, param_3 = param_3 + -1, param_3 != 0) {
    param_2 = pfVar2 + 3;
    if (*param_2 < *pfVar1) {
      *pfVar1 = *param_2;
    }
    if (pfVar2[4] < param_1[4]) {
      param_1[4] = pfVar2[4];
    }
    if (pfVar2[5] < param_1[5]) {
      param_1[5] = pfVar2[5];
    }
    if (*param_1 < *param_2) {
      *param_1 = *param_2;
    }
    if (param_1[1] < pfVar2[4]) {
      param_1[1] = pfVar2[4];
    }
    if (param_1[2] < pfVar2[5]) {
      param_1[2] = pfVar2[5];
    }
  }
  return param_1;
}

