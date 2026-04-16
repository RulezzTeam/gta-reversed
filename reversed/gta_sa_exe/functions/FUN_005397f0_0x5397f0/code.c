/*
 * Decompiled function
 * Entry address: 0x5397f0
 * Signature: undefined FUN_005397f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: byte * | byte
 */

int FUN_005397f0(float *param_1,float param_2)

{
  float fVar1;
  byte *in_ECX;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = 0x3c;
  do {
    if (((*in_ECX & 1) != 0) && ((*in_ECX & 2) == 0)) {
      fVar1 = SQRT((*(float *)(in_ECX + 4) - *param_1) * (*(float *)(in_ECX + 4) - *param_1) +
                   (*(float *)(in_ECX + 8) - param_1[1]) * (*(float *)(in_ECX + 8) - param_1[1]));
      if (fVar1 < param_2 != (fVar1 == param_2)) {
        iVar3 = iVar3 + 1;
      }
    }
    in_ECX = in_ECX + 0x28;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return iVar3;
}

