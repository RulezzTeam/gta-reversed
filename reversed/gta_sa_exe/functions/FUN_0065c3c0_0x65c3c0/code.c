/*
 * Decompiled function
 * Entry address: 0x65c3c0
 * Signature: undefined FUN_0065c3c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 */

void FUN_0065c3c0(float *param_1,float param_2,undefined1 param_3)

{
  int in_ECX;
  
  if ((((*(float *)(in_ECX + 0x18) == *param_1) && (*(float *)(in_ECX + 0x1c) == param_1[1])) &&
      (*(float *)(in_ECX + 0x20) == param_1[2])) && (*(float *)(in_ECX + 0x2c) == param_2)) {
    *(undefined1 *)(in_ECX + 0x24) = param_3;
    return;
  }
  *(float *)(in_ECX + 0x18) = *param_1;
  *(float *)(in_ECX + 0x1c) = param_1[1];
  *(float *)(in_ECX + 0x20) = param_1[2];
  *(float *)(in_ECX + 0x2c) = param_2;
  *(undefined1 *)(in_ECX + 0x41) = 1;
  *(undefined1 *)(in_ECX + 0x24) = param_3;
  return;
}

