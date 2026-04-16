/*
 * Decompiled function
 * Entry address: 0x50d280
 * Signature: undefined FUN_0050d280(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_0050d280(undefined4 param_1,undefined4 param_2,float param_3,undefined1 param_4)

{
  float fVar1;
  int in_ECX;
  
  fVar1 = (float)DAT_00b7cb84;
  if (DAT_00b7cb84 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *(float *)(in_ECX + 0xca4) = fVar1;
  *(undefined4 *)(in_ECX + 0xcac) = param_1;
  *(float *)(in_ECX + 0xca8) = fVar1 + param_3;
  *(undefined4 *)(in_ECX + 0xcb0) = param_2;
  *(undefined1 *)(in_ECX + 0xcb4) = param_4;
  return;
}

