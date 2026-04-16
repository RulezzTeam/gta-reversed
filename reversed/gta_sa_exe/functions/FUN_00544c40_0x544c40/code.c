/*
 * Decompiled function
 * Entry address: 0x544c40
 * Signature: undefined FUN_00544c40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00822130 @ 0x822130 | (global)
 * CALLEE: FUN_0072ddd0 @ 0x72ddd0 | (global)
 * TYPE: float10 | float10
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00544c40(void)

{
  int in_ECX;
  float10 fVar1;
  
  if ((0.1 < *(float *)(in_ECX + 0x98)) && ((*(byte *)(in_ECX + 0x36) & 7) != 2)) {
    fVar1 = (float10)FUN_00822130();
    *(float *)(in_ECX + 0x44) = (float)(fVar1 * (float10)*(float *)(in_ECX + 0x44));
    *(float *)(in_ECX + 0x48) = (float)(fVar1 * (float10)*(float *)(in_ECX + 0x48));
    *(float *)(in_ECX + 0x4c) = (float)(fVar1 * (float10)*(float *)(in_ECX + 0x4c));
    *(float *)(in_ECX + 0x50) = (float)(fVar1 * (float10)*(float *)(in_ECX + 0x50));
    *(float *)(in_ECX + 0x54) = (float)(fVar1 * (float10)*(float *)(in_ECX + 0x54));
    *(float *)(in_ECX + 0x58) = (float)(fVar1 * (float10)*(float *)(in_ECX + 0x58));
    return;
  }
  FUN_0072ddd0();
  fVar1 = (float10)FUN_00822130();
  *(float *)(in_ECX + 0x44) = (float)(fVar1 * (float10)*(float *)(in_ECX + 0x44));
  *(float *)(in_ECX + 0x48) = (float)(fVar1 * (float10)*(float *)(in_ECX + 0x48));
  *(float *)(in_ECX + 0x4c) = (float)(fVar1 * (float10)*(float *)(in_ECX + 0x4c));
  *(float *)(in_ECX + 0x50) = *(float *)(in_ECX + 0x50) * 0.99;
  *(float *)(in_ECX + 0x54) = *(float *)(in_ECX + 0x54) * 0.99;
  *(float *)(in_ECX + 0x58) = *(float *)(in_ECX + 0x58) * 0.99;
  return;
}

