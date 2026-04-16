/*
 * Decompiled function
 * Entry address: 0x50d1d0
 * Signature: undefined FUN_0050d1d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: float | float
 * TYPE: int | int
 */

void FUN_0050d1d0(undefined4 *param_1,undefined4 *param_2,float param_3,undefined1 param_4)

{
  float fVar1;
  int in_ECX;
  
  fVar1 = (float)DAT_00b7cb84;
  if (DAT_00b7cb84 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *(float *)(in_ECX + 0xc5c) = fVar1;
  *(float *)(in_ECX + 0xc60) = fVar1 + param_3;
  *(undefined4 *)(in_ECX + 0xc64) = *param_2;
  *(undefined4 *)(in_ECX + 0xc68) = param_2[1];
  *(undefined4 *)(in_ECX + 0xc6c) = param_2[2];
  *(undefined4 *)(in_ECX + 0xc70) = *param_1;
  *(undefined4 *)(in_ECX + 0xc74) = param_1[1];
  *(undefined4 *)(in_ECX + 0xc78) = param_1[2];
  *(undefined1 *)(in_ECX + 0xc7c) = param_4;
  return;
}

