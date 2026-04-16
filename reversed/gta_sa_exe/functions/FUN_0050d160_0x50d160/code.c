/*
 * Decompiled function
 * Entry address: 0x50d160
 * Signature: undefined FUN_0050d160(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: float | float
 * TYPE: int | int
 */

void FUN_0050d160(undefined4 *param_1,undefined4 *param_2,float param_3,undefined1 param_4)

{
  float fVar1;
  int in_ECX;
  
  fVar1 = (float)DAT_00b7cb84;
  if (DAT_00b7cb84 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *(float *)(in_ECX + 0xcbc) = fVar1;
  *(float *)(in_ECX + 0xcc0) = fVar1 + param_3;
  *(undefined4 *)(in_ECX + 0xcc4) = *param_2;
  *(undefined4 *)(in_ECX + 0xcc8) = param_2[1];
  *(undefined4 *)(in_ECX + 0xccc) = param_2[2];
  *(undefined4 *)(in_ECX + 0xcd0) = *param_1;
  *(undefined4 *)(in_ECX + 0xcd4) = param_1[1];
  *(undefined4 *)(in_ECX + 0xcd8) = param_1[2];
  *(undefined1 *)(in_ECX + 0xcdc) = param_4;
  return;
}

