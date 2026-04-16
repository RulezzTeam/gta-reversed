/*
 * Decompiled function
 * Entry address: 0x65b7b0
 * Signature: undefined FUN_0065b7b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 */

void FUN_0065b7b0(float *param_1,float param_2,undefined1 param_3)

{
  int in_ECX;
  
  if ((((*(float *)(in_ECX + 0xc) == *param_1) && (*(float *)(in_ECX + 0x10) == param_1[1])) &&
      (*(float *)(in_ECX + 0x14) == param_1[2])) && (*(float *)(in_ECX + 0x34) == param_2)) {
    *(undefined1 *)(in_ECX + 0x38) = param_3;
    return;
  }
  *(float *)(in_ECX + 0xc) = *param_1;
  *(float *)(in_ECX + 0x10) = param_1[1];
  *(float *)(in_ECX + 0x14) = param_1[2];
  *(float *)(in_ECX + 0x34) = param_2;
  *(undefined1 *)(in_ECX + 0x39) = 1;
  *(undefined1 *)(in_ECX + 0x38) = param_3;
  return;
}

