/*
 * Decompiled function
 * Entry address: 0x454c70
 * Signature: undefined FUN_00454c70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: int | int
 */

undefined4 FUN_00454c70(void)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int in_ECX;
  
  if (DAT_00b6f03c == 0) {
    pfVar3 = (float *)&DAT_00b6f02c;
  }
  else {
    pfVar3 = (float *)(DAT_00b6f03c + 0x30);
  }
  fVar1 = *pfVar3 - (float)(int)*(short *)(in_ECX + 0x10) * 0.125;
  fVar2 = pfVar3[1] - (float)(int)*(short *)(in_ECX + 0x12) * 0.125;
  if (SQRT(fVar1 * fVar1 + fVar2 * fVar2) < 100.0) {
    return 1;
  }
  return 0;
}

