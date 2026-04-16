/*
 * Decompiled function
 * Entry address: 0x509760
 * Signature: undefined FUN_00509760(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 */

undefined4 FUN_00509760(float *param_1,float *param_2)

{
  if (((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) {
    return 0;
  }
  return 1;
}

