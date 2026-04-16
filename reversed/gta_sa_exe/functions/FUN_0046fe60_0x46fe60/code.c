/*
 * Decompiled function
 * Entry address: 0x46fe60
 * Signature: undefined FUN_0046fe60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 */

void FUN_0046fe60(float *param_1,undefined4 param_2,float param_3,char param_4)

{
  int in_ECX;
  
  if ((((param_4 != '\0') || (*(float *)(in_ECX + 0x10) != *param_1)) ||
      (*(float *)(in_ECX + 0x14) != param_1[1])) ||
     (((*(float *)(in_ECX + 0x18) != param_1[2] || (NAN(*(float *)(in_ECX + 0x1c)))) ||
      (*(float *)(in_ECX + 0x20) != param_3)))) {
    *(float *)(in_ECX + 0x10) = *param_1;
    *(float *)(in_ECX + 0x14) = param_1[1];
    *(float *)(in_ECX + 0x18) = param_1[2];
    *(undefined4 *)(in_ECX + 0x1c) = param_2;
    *(float *)(in_ECX + 0x20) = param_3;
    *(byte *)(in_ECX + 0x24) = *(byte *)(in_ECX + 0x24) | 4;
  }
  return;
}

