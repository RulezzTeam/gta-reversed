/*
 * Decompiled function
 * Entry address: 0x4224e0
 * Signature: undefined FUN_004224e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 */

float10 FUN_004224e0(float param_1,float param_2,float param_3,float param_4)

{
  for (; param_1 < -3.1415927; param_1 = param_1 + 6.2831855) {
  }
  for (; 3.1415927 < param_1; param_1 = param_1 - 6.2831855) {
  }
  if (param_1 < 0.0) {
    param_1 = -param_1;
  }
  param_1 = param_1 - param_2;
  if (param_1 < 0.0) {
    param_1 = 0.0;
  }
  if (param_3 - param_2 < param_1) {
    return (float10)param_4;
  }
  return (float10)(1.0 - (1.0 - param_4) * (param_1 / (param_3 - param_2)));
}

