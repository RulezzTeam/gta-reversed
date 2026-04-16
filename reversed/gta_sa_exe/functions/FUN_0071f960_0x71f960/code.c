/*
 * Decompiled function
 * Entry address: 0x71f960
 * Signature: undefined FUN_0071f960(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: short * | short
 */

undefined4 FUN_0071f960(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  short *in_ECX;
  
  fVar1 = (float)(int)in_ECX[3] * 0.25;
  if ((float)(int)in_ECX[3] * 0.25 <= (float)(int)in_ECX[4] * 0.25) {
    fVar1 = (float)(int)in_ECX[4] * 0.25;
  }
  if (DAT_00b6f03c == 0) {
    pfVar5 = (float *)&DAT_00b6f02c;
  }
  else {
    pfVar5 = (float *)(DAT_00b6f03c + 0x30);
  }
  fVar4 = *pfVar5 - (float)(int)*in_ECX * 0.25;
  fVar3 = pfVar5[1] - (float)(int)in_ECX[1] * 0.25;
  fVar2 = pfVar5[2] - (float)(int)in_ECX[2] * 0.25;
  if (SQRT(fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2) - fVar1 * 0.5 < 250.0) {
    return 1;
  }
  return 0;
}

