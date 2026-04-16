/*
 * Decompiled function
 * Entry address: 0x6f5440
 * Signature: undefined FUN_006f5440(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 * TYPE: short | short
 */

void FUN_006f5440(float *param_1)

{
  short sVar1;
  short sVar2;
  short *in_ECX;
  
  sVar1 = in_ECX[2];
  sVar2 = in_ECX[1];
  *param_1 = (float)(int)*in_ECX * 0.125;
  param_1[1] = (float)(int)sVar2 * 0.125;
  param_1[2] = (float)(int)sVar1 * 0.125;
  return;
}

