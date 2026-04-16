/*
 * Decompiled function
 * Entry address: 0x72d6d0
 * Signature: undefined FUN_0072d6d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 * TYPE: short * | short
 */

void FUN_0072d6d0(float *param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short *in_ECX;
  
  sVar1 = in_ECX[6];
  sVar2 = in_ECX[7];
  sVar3 = in_ECX[3];
  sVar4 = in_ECX[5];
  sVar5 = in_ECX[1];
  *param_1 = ((float)(int)in_ECX[4] + (float)(int)in_ECX[2]) * 0.5 + (float)(int)*in_ECX;
  param_1[1] = ((float)(int)sVar4 + (float)(int)sVar3) * 0.5 + (float)(int)sVar5;
  param_1[2] = (float)((int)sVar2 + (int)sVar1) * 0.5;
  return;
}

