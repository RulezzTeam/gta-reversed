/*
 * Decompiled function
 * Entry address: 0x6cac20
 * Signature: undefined FUN_006cac20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: int | int
 */

void FUN_006cac20(void)

{
  float fVar1;
  float fVar2;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x9cc) = 0x3f800000;
  fVar1 = *(float *)(*(int *)(in_ECX + 900) + 0x10);
  fVar2 = *(float *)(*(int *)(in_ECX + 0x388) + 0x30);
  *(undefined1 *)(in_ECX + 0x5a5) = 2;
  *(undefined1 *)(in_ECX + 0x5a6) = 2;
  *(float *)(in_ECX + 0x98) = (fVar1 / 1000.0) * 0.5 * fVar2;
  *(undefined1 *)(in_ECX + 0x5a7) = 2;
  *(undefined1 *)(in_ECX + 0x5a8) = 2;
  return;
}

