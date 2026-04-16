/*
 * Decompiled function
 * Entry address: 0x5429f0
 * Signature: undefined FUN_005429f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: int | int
 */

void FUN_005429f0(float param_1,float param_2,float param_3)

{
  float fVar1;
  int in_ECX;
  
  if ((*(uint *)(in_ECX + 0x40) & 0x60) == 0) {
    if ((char)*(uint *)(in_ECX + 0x40) < '\0') {
      param_3 = 0.0;
    }
    fVar1 = 1.0 / *(float *)(in_ECX + 0x8c);
    *(float *)(in_ECX + 0x44) = param_1 * fVar1 + *(float *)(in_ECX + 0x44);
    *(float *)(in_ECX + 0x48) = param_2 * fVar1 + *(float *)(in_ECX + 0x48);
    *(float *)(in_ECX + 0x4c) = fVar1 * param_3 + *(float *)(in_ECX + 0x4c);
  }
  return;
}

