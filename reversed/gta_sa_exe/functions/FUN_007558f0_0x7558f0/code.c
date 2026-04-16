/*
 * Decompiled function
 * Entry address: 0x7558f0
 * Signature: undefined FUN_007558f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float * | float
 */

void FUN_007558f0(float *param_1,int param_2,float *param_3,float *param_4)

{
  *param_3 = *param_1;
  param_3[1] = param_1[1];
  *param_4 = *param_1;
  param_4[1] = param_1[1];
  if (1 < param_2) {
    param_2 = param_2 + -1;
    do {
      if (*param_3 <= *param_1) {
        if (*param_4 < *param_1) {
          *param_4 = *param_1;
        }
      }
      else {
        *param_3 = *param_1;
      }
      if (param_3[1] <= param_1[1]) {
        if (param_4[1] < param_1[1]) {
          param_4[1] = param_1[1];
        }
      }
      else {
        param_3[1] = param_1[1];
      }
      param_1 = param_1 + 2;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}

