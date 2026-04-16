/*
 * Decompiled function
 * Entry address: 0x4dc670
 * Signature: undefined FUN_004dc670(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 */

undefined4 FUN_004dc670(float *param_1,float *param_2)

{
  if (((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) {
    return 1;
  }
  return 0;
}

