/*
 * Decompiled function
 * Entry address: 0x40ee20
 * Signature: undefined FUN_0040ee20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 */

void FUN_0040ee20(void)

{
  float fVar1;
  float *in_ECX;
  
  if (in_ECX[3] < *in_ECX) {
    fVar1 = in_ECX[3];
    in_ECX[3] = *in_ECX;
    *in_ECX = fVar1;
  }
  if (in_ECX[4] < in_ECX[1]) {
    fVar1 = in_ECX[4];
    in_ECX[4] = in_ECX[1];
    in_ECX[1] = fVar1;
  }
  if (in_ECX[5] < in_ECX[2]) {
    fVar1 = in_ECX[5];
    in_ECX[5] = in_ECX[2];
    in_ECX[2] = fVar1;
  }
  return;
}

