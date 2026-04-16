/*
 * Decompiled function
 * Entry address: 0x59c670
 * Signature: undefined FUN_0059c670(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 */

void FUN_0059c670(float *param_1,float *param_2)

{
  float *in_ECX;
  
  *in_ECX = *param_1 * *param_2 + param_1[4] * param_2[1] + param_1[8] * param_2[2] + param_1[0xc];
  in_ECX[1] = param_1[5] * param_2[1] + param_1[1] * *param_2 + param_1[9] * param_2[2] +
              param_1[0xd];
  in_ECX[2] = param_1[6] * param_2[1] + param_1[2] * *param_2 + param_1[10] * param_2[2] +
              param_1[0xe];
  return;
}

