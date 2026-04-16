/*
 * Decompiled function
 * Entry address: 0x509be0
 * Signature: undefined FUN_00509be0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 */

void FUN_00509be0(float *param_1)

{
  float fVar1;
  
  if (3.1415927 <= *param_1) {
    fVar1 = *param_1;
    do {
      fVar1 = fVar1 - 6.2831855;
    } while (3.1415927 <= fVar1);
    *param_1 = fVar1;
  }
  if (*param_1 < -3.1415927) {
    fVar1 = *param_1;
    do {
      fVar1 = fVar1 + 6.2831855;
    } while (fVar1 < -3.1415927);
    *param_1 = fVar1;
  }
  return;
}

