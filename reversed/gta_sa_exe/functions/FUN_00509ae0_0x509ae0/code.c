/*
 * Decompiled function
 * Entry address: 0x509ae0
 * Signature: undefined FUN_00509ae0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 * TYPE: char | char
 */

void FUN_00509ae0(float param_1,float *param_2,float *param_3,float param_4,float param_5,
                 char param_6)

{
  param_1 = param_1 - *param_2;
  if (param_6 == '\x01') {
    for (; 3.1415927 <= param_1; param_1 = param_1 - 6.2831855) {
    }
    for (; param_1 < -3.1415927; param_1 = param_1 + 6.2831855) {
    }
  }
  param_1 = param_1 * param_4;
  param_5 = ABS(param_1 - *param_3) * DAT_00b7cb5c * param_5;
  if (param_1 - *param_3 <= 0.0) {
    param_5 = *param_3 - param_5;
  }
  else {
    param_5 = param_5 + *param_3;
  }
  *param_3 = param_5;
  if ((0.0 <= param_1) || (param_1 <= *param_3)) {
    if ((0.0 < param_1) && (param_1 < *param_3)) {
      *param_3 = param_1;
    }
  }
  else {
    *param_3 = param_1;
  }
  if (10.0 < DAT_00b7cb5c) {
    *param_2 = *param_3 * 10.0 + *param_2;
    return;
  }
  *param_2 = DAT_00b7cb5c * *param_3 + *param_2;
  return;
}

