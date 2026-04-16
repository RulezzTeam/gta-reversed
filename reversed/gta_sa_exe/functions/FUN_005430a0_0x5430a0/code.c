/*
 * Decompiled function
 * Entry address: 0x5430a0
 * Signature: undefined FUN_005430a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: int | int
 */

void FUN_005430a0(float param_1,float param_2,float param_3)

{
  float fVar1;
  int in_ECX;
  
  if ((*(uint *)(in_ECX + 0x40) & 0x60) == 0) {
    if ((char)*(uint *)(in_ECX + 0x40) < '\0') {
      param_3 = 0.0;
    }
    fVar1 = 1.0 / *(float *)(in_ECX + 0x8c);
    *(float *)(in_ECX + 0x5c) = param_1 * fVar1 + *(float *)(in_ECX + 0x5c);
    *(float *)(in_ECX + 0x60) = param_2 * fVar1 + *(float *)(in_ECX + 0x60);
    *(float *)(in_ECX + 100) = fVar1 * param_3 + *(float *)(in_ECX + 100);
  }
  return;
}

