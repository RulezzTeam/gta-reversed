/*
 * Decompiled function
 * Entry address: 0x4ef390
 * Signature: undefined FUN_004ef390(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d9c50 @ 0x4d9c50 | (global)
 * TYPE: int | int
 * TYPE: float10 | float10
 */

void FUN_004ef390(void)

{
  int in_ECX;
  float10 fVar1;
  
  if ((0.0 < *(float *)(in_ECX + 0x20)) && (*(float *)(in_ECX + 0x20) < *(float *)(in_ECX + 0x1c)))
  {
    fVar1 = (float10)FUN_004d9c50(*(float *)(in_ECX + 0x20) * -1.0,*(undefined4 *)(in_ECX + 0x20));
    *(float *)(in_ECX + 100) = (float)(fVar1 + (float10)*(float *)(in_ECX + 0x1c));
    return;
  }
  *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(in_ECX + 0x1c);
  return;
}

