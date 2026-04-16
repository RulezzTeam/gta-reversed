/*
 * Decompiled function
 * Entry address: 0x65f330
 * Signature: undefined FUN_0065f330(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: int | int
 */

void FUN_0065f330(float param_1,float param_2,float param_3)

{
  int in_ECX;
  
  if ((((*(float *)(in_ECX + 0xc) == param_1) && (*(float *)(in_ECX + 0x10) == param_2)) &&
      (*(float *)(in_ECX + 0x14) == param_3)) && (*(float *)(in_ECX + 0x18) == 0.5)) {
    return;
  }
  *(undefined4 *)(in_ECX + 0x18) = 0x3f000000;
  *(float *)(in_ECX + 0xc) = param_1;
  *(float *)(in_ECX + 0x10) = param_2;
  *(float *)(in_ECX + 0x14) = param_3;
  *(byte *)(in_ECX + 0x1c) = *(byte *)(in_ECX + 0x1c) & 0xf0 | 0x20;
  return;
}

