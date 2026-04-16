/*
 * Decompiled function
 * Entry address: 0x6cac70
 * Signature: undefined FUN_006cac70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: int | int
 */

void FUN_006cac70(void)

{
  float fVar1;
  int in_ECX;
  
  *(undefined4 *)(in_ECX + 0x9cc) = 0;
  fVar1 = *(float *)(*(int *)(in_ECX + 900) + 0x10);
  *(undefined1 *)(in_ECX + 0x5a5) = 0;
  *(undefined1 *)(in_ECX + 0x5a6) = 0;
  *(undefined1 *)(in_ECX + 0x5a7) = 0;
  *(undefined1 *)(in_ECX + 0x5a8) = 0;
  *(float *)(in_ECX + 0x98) = (fVar1 / 1000.0) * 0.5;
  return;
}

