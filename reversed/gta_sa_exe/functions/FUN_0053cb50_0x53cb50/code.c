/*
 * Decompiled function
 * Entry address: 0x53cb50
 * Signature: undefined FUN_0053cb50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 */

void FUN_0053cb50(float param_1)

{
  if (-25.0 <= param_1) {
    if (param_1 <= 25.0) goto joined_r0x0053cb91;
    param_1 = 25.0;
    do {
      param_1 = param_1 - 6.2831855;
joined_r0x0053cb91:
    } while (3.1415927 <= param_1);
    if (-3.1415927 <= param_1) {
      return;
    }
  }
  else {
    param_1 = -25.0;
  }
  do {
    param_1 = param_1 + 6.2831855;
  } while (param_1 < -3.1415927);
  return;
}

